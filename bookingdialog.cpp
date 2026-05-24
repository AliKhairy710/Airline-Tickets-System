#include "bookingdialog.h"

#include "ui_bookingdialog.h"
#include "airline_system.h"
#include <fstream>
#include <QMessageBox>
BookingDialog::BookingDialog(QWidget *parent)
    : QDialog(parent)
    , ui(new Ui::BookingDialog)
{
    ui->setupUi(this);
    setWindowState(Qt::WindowMaximized);
    gridSeats = new QGridLayout(ui->seatWidget);
}

BookingDialog::~BookingDialog()
{
    delete ui;
}

void BookingDialog::setFlight(QString f)
{
    selectedFlight = f;
    ui->labelFlight->setText("Flight: " + f);

    int rows;
    QString seats;

    bool ok = getPlaneByCode(f, rows, seats);

    if(ok)
    {
        QString spaced;
        for(int i = 0; i < seats.length(); i++)
           spaced += QString(seats[i]) + " ";

        createSeats(rows, spaced.trimmed());
    }
}
void BookingDialog::createSeats(int rows, QString seats)
{
    QStringList letters = seats.split(" ");

    for(int i = 0; i < rows; i++)
    {
        for(int j = 0; j < letters.size(); j++)
        {
            QString name = QString::number(i+1) + letters[j];

            QPushButton *btn = new QPushButton(name);
            btn->setFixedSize(40,40);

            QString color = "green";


            for(int k = 0; k < bookingCount; k++)
            {
                if(bookings[k].flight == selectedFlight &&
                    bookings[k].seat == name)
                {
                    color = "yellow";
                    break;
                }
            }

            btn->setStyleSheet("background-color: " + color + ";");

            gridSeats->addWidget(btn, i, j);

            connect(btn, &QPushButton::clicked, this, [=]()
                    {
                        handleSeatClick(btn);
                    });
        }
    }
}
// void BookingDialog::createSeats(int rows, QString seats)
// {
//     QStringList letters = seats.split(" ");

//     for(int i = 0; i < rows; i++)
//     {
//         for(int j = 0; j < letters.size(); j++)
//         {
//             QString name = QString::number(i+1) + letters[j];

//             QPushButton *btn = new QPushButton(name);

//             btn->setFixedSize(40,40);
//             btn->setStyleSheet("background-color: green;");

//             gridSeats->addWidget(btn, i, j);

//             connect(btn, &QPushButton::clicked, this, [=]()
//                     {
//                         handleSeatClick(btn);
//                     });
//         }
//     }
// }
void BookingDialog::handleSeatClick(QPushButton *btn)
{
    selectedSeat = btn->text();

    ui->labelSelected->setText("Selected: " + selectedSeat);

    btn->setStyleSheet("background-color: yellow;");
}
void BookingDialog::on_btnConfirm_clicked()
{
    if(selectedSeat.isEmpty())
    {
        QMessageBox::warning(this, "Error", "Choose a seat");
        return;
    }

    QString user = ui->lineUserName->text().trimmed();

    if(user.isEmpty())
    {
        QMessageBox::warning(this, "Error", "Enter your name");
        return;
    }

    bookings[bookingCount].user = user;
    bookings[bookingCount].flight = selectedFlight;
    bookings[bookingCount].seat = selectedSeat;

    bookingCount++;

    saveBookings();

    QMessageBox::information(this, "Done",
                             "User: " + user +
                                 "\nFlight: " + selectedFlight +
                                 "\nSeat: " + selectedSeat);
}
void BookingDialog::on_btnBack_clicked()
{
    this->close();
    parentWidget()->show();
}

