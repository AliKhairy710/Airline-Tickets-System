#include "adminmenu.h"

#include "ui_adminmenu.h"
#include "airline_system.h"
#include <QMessageBox>
#include <QString>

Adminmenu::Adminmenu(QWidget *parent)
    : QDialog(parent)
    , ui(new Ui::Adminmenu)
{
    ui->setupUi(this);

    setWindowState(Qt::WindowMaximized);
    QPixmap pix("C:/Users/Administrator/Downloads/project/adminmenu.png");
    ui->label_pic_3->setPixmap(pix);
    ui->label_pic_3->setScaledContents(true);
    refreshPlanesCombo();

    ui->comboType->addItem("Flight");
    ui->comboType->addItem("Plane");
}

Adminmenu::~Adminmenu()
{
    delete ui;
}
void Adminmenu::refreshPlanesCombo()
{
    ui->comboPlane->clear();
    ui->comboPlane_2->clear();

    for(int i = 0; i < planeCount; i++)
    {
        ui->comboPlane->addItem(planes[i].code);
        ui->comboPlane_2->addItem(planes[i].code);
    }
}

void Adminmenu::on_btnBack_clicked()
{
    this->close();
    parentWidget()->show();
}
void Adminmenu::on_pushButton_addplane_clicked()
{
    ui->stackedWidget->setCurrentIndex(1);
}


void Adminmenu::on_pushButton_updateplane_clicked()
{
    ui->stackedWidget->setCurrentIndex(2);
}


void Adminmenu::on_pushButton_addflight_clicked()
{
    ui->stackedWidget->setCurrentIndex(3);
}


void Adminmenu::on_pushButton_updateflight_clicked()
{
    ui->stackedWidget->setCurrentIndex(4);
}


void Adminmenu::on_pushButton_searchadmin_clicked()
{
    ui->stackedWidget->setCurrentIndex(5);
}


void Adminmenu::on_pushButton_addplane_2_clicked()
{
    addPlane(
        ui->lineModel->text(),
        ui->lineCode->text(),
        ui->lineRows->text().toInt(),
        ui->lineSeats->text()
        );

    savePlanes();

    ui->lineModel->clear();
    ui->lineCode->clear();
    ui->lineRows->clear();
    ui->lineSeats->clear();

    QMessageBox::information(this, "Done", "Plane Added");
}





void Adminmenu::on_pushButton_searchcode_clicked()
{
    QString code = ui->lineSearchCode->text().trimmed();

    int idx = findPlaneByCode(code);

    if(idx != -1)
    {
        ui->lineModelupdate->setText(planes[idx].model);
        ui->lineRowsupdate->setText(QString::number(planes[idx].rows));
        ui->lineSeatsupdate->setText(planes[idx].seats);
    }
    else
    {
        QMessageBox::warning(this, "Error", "Not Found");
    }
}




void Adminmenu::on_pushButton_updateplane_2_clicked()
{
    QString code = ui->lineSearchCode->text().trimmed();

    bool ok = updatePlane(
        code,
        ui->lineModelupdate->text(),
        ui->lineRowsupdate->text().toInt(),
        ui->lineSeatsupdate->text()
        );

    if(ok)
    {
        savePlanes();
        QMessageBox::information(this, "Done", "Updated");
    }
    else
    {
        QMessageBox::warning(this, "Error", "Not Found");
    }
}


void Adminmenu::on_btnAddFlight_clicked()
{
    bool ok = addFlight(
        ui->lineFlightNo->text(),
        ui->lineFrom->text(),
        ui->lineTo->text(),
        ui->lineDate->text(),
        ui->lineTime->text(),
        ui->lineArrivalDate->text(),
        ui->lineArrivalTime->text(),
        ui->comboPlane->currentText()
        );

    if(ok)
    {
        saveFlights();

        ui->lineFlightNo->clear();
        ui->lineFrom->clear();
        ui->lineTo->clear();
        ui->lineDate->clear();
        ui->lineTime->clear();
        ui->lineArrivalDate->clear();
        ui->lineArrivalTime->clear();

        QMessageBox::information(this, "Done", "Flight Added Successfully");
    }
    else
    {
        QMessageBox::warning(this, "Error", "Flight List Full");
    }
}


void Adminmenu::on_btnFindFlight_clicked()
{
    QString no = ui->lineSearchFlightNo->text();

    int idx = findFlightByNumber(no);

    if(idx != -1)
    {
        ui->lineFlightNo->setText(flights[idx].flightNumber);
        ui->lineFrom_2->setText(flights[idx].departureCity);
        ui->lineTo_2->setText(flights[idx].arrivalCity);
        ui->lineDate_2->setText(flights[idx].departureDate);
        ui->lineTime_2->setText(flights[idx].departureTime);
        ui->lineArrivalDate_2->setText(flights[idx].arrivalDate);
        ui->lineArrivalTime_2->setText(flights[idx].arrivalTime);

        ui->comboPlane_2->setCurrentText(flights[idx].planeCode);
    }
    else
    {
        QMessageBox::warning(this, "Error", "Flight Not Found");
    }
}


void Adminmenu::on_btnUpdateFlight_clicked()
{
    QString oldNo = ui->lineSearchFlightNo->text();

    bool ok = updateFlight(
        oldNo,
        ui->lineFlightNo->text(),
        ui->lineFrom_2->text(),
        ui->lineTo_2->text(),
        ui->lineDate_2->text(),
        ui->lineTime_2->text(),
        ui->lineArrivalDate_2->text(),
        ui->lineArrivalTime_2->text(),
        ui->comboPlane_2->currentText()
        );

    if(ok)
    {
        saveFlights();
        QMessageBox::information(this, "Done", "Flight Updated");
    }
    else
    {
        QMessageBox::warning(this, "Error", "Flight Not Found");
    }
}


void Adminmenu::on_btnSearch_clicked()
{
    QString key = ui->lineSearch->text();

    ui->tableResults->clear();
    ui->tableResults->setRowCount(0);

    //if flight
    if(ui->comboType->currentText() == "Flight")
    {
        ui->tableResults->setColumnCount(8);

        QStringList headers;
        headers << "Flight No" << "From" << "To"
                << "Dep Date" << "Dep Time"
                << "Arr Date" << "Arr Time"
                << "Plane";

        ui->tableResults->setHorizontalHeaderLabels(headers);

        for(int i = 0; i < flightCount; i++)
        {
            if(flights[i].flightNumber.contains(key) ||
                flights[i].departureCity.contains(key) ||
                flights[i].arrivalCity.contains(key))
            {
                int row = ui->tableResults->rowCount();
                ui->tableResults->insertRow(row);

                ui->tableResults->setItem(row, 0, new QTableWidgetItem(flights[i].flightNumber));
                ui->tableResults->setItem(row, 1, new QTableWidgetItem(flights[i].departureCity));
                ui->tableResults->setItem(row, 2, new QTableWidgetItem(flights[i].arrivalCity));
                ui->tableResults->setItem(row, 3, new QTableWidgetItem(flights[i].departureDate));
                ui->tableResults->setItem(row, 4, new QTableWidgetItem(flights[i].departureTime));
                ui->tableResults->setItem(row, 5, new QTableWidgetItem(flights[i].arrivalDate));
                ui->tableResults->setItem(row, 6, new QTableWidgetItem(flights[i].arrivalTime));
                ui->tableResults->setItem(row, 7, new QTableWidgetItem(flights[i].planeCode));
            }
        }
    }


    else
    {
        ui->tableResults->setColumnCount(4);

        QStringList headers;
        headers << "Model" << "Code" << "Rows" << "Seats";

        ui->tableResults->setHorizontalHeaderLabels(headers);

        for(int i = 0; i < planeCount; i++)
        {
            if(planes[i].model.contains(key) ||
                planes[i].code.contains(key))
            {
                int row = ui->tableResults->rowCount();
                ui->tableResults->insertRow(row);

                ui->tableResults->setItem(row, 0, new QTableWidgetItem(planes[i].model));
                ui->tableResults->setItem(row, 1, new QTableWidgetItem(planes[i].code));
                ui->tableResults->setItem(row, 2, new QTableWidgetItem(QString::number(planes[i].rows)));
                ui->tableResults->setItem(row, 3, new QTableWidgetItem(planes[i].seats));
            }
        }
    }

    if(ui->tableResults->rowCount() == 0)
    {
        QMessageBox::information(this, "No Results", "Nothing found");
    }
}


void Adminmenu::on_pushButton_5_clicked()
{
    this->close();
    parentWidget()->show();
}


void Adminmenu::on_pushButton_4_clicked()
{
    this->close();
    parentWidget()->show();
}


void Adminmenu::on_pushButton_3_clicked()
{
    this->close();
    parentWidget()->show();
}


void Adminmenu::on_pushButton_2_clicked()
{
    this->close();
    parentWidget()->show();
}


void Adminmenu::on_pushButton_clicked()
{
    this->close();
    parentWidget()->show();
}

