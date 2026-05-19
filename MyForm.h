#pragma once

namespace clickergame {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;

	/// <summary>
	/// Сводка для MyForm
	/// </summary>
	public ref class MyForm : public System::Windows::Forms::Form
	{
	private: 
		System::Random^ rnd;
	private: System::Windows::Forms::PictureBox^ pictureBox4;
	private: System::Windows::Forms::Label^ label14;
	private: System::Windows::Forms::Label^ label15;
	private: System::Windows::Forms::Timer^ timer6;
	private: System::Windows::Forms::PictureBox^ pictureBox15;
	private: System::Windows::Forms::PictureBox^ pictureBox16;
	private: System::Windows::Forms::PictureBox^ pictureBox17;
	private: System::Windows::Forms::PictureBox^ pictureBox18;
	private: System::Windows::Forms::Timer^ timer7;
	private: System::Windows::Forms::Label^ label16;

	private: System::Windows::Forms::Label^ label17;
	private: System::Windows::Forms::Button^ button5;
	private: System::Windows::Forms::Timer^ timer8;
	private: System::Windows::Forms::Label^ label18;
	private: System::Windows::Forms::PictureBox^ pictureBox19;

		   PictureBox^ dynamicPictureBox;
	public:
		MyForm(void)
		{
			InitializeComponent();
			rnd = gcnew System::Random();
		}

	protected:
		/// <summary>
		/// Освободить все используемые ресурсы.
		/// </summary>
		~MyForm()
		{
			if (components)
			{
				delete components;
			}
		}
	private: System::Windows::Forms::PictureBox^ pictureBox1;
	private: System::Windows::Forms::Label^ label1;
	private: System::Windows::Forms::Label^ label2;
	private: System::Windows::Forms::PictureBox^ pictureBox2;
	private: System::Windows::Forms::PictureBox^ pictureBox3;

	private: System::Windows::Forms::PictureBox^ pictureBox5;
	private: System::Windows::Forms::PictureBox^ pictureBox6;
	private: System::Windows::Forms::PictureBox^ pictureBox7;
	private: System::Windows::Forms::PictureBox^ pictureBox8;

	private: System::Windows::Forms::Label^ label4;
	private: System::Windows::Forms::Label^ label5;
	private: System::Windows::Forms::PictureBox^ pictureBox9;
	private: System::Windows::Forms::Button^ button1;
	private: System::Windows::Forms::Label^ label3;
	private: System::Windows::Forms::Button^ button2;
	private: System::Windows::Forms::Timer^ timer1;
	private: System::Windows::Forms::PictureBox^ pictureBox10;
	private: System::Windows::Forms::PictureBox^ pictureBox11;
	private: System::Windows::Forms::PictureBox^ pictureBox12;
	private: System::Windows::Forms::Label^ label6;
	private: System::Windows::Forms::Button^ button3;
	private: System::Windows::Forms::Timer^ timer2;
	private: System::Windows::Forms::PictureBox^ pictureBox13;
	private: System::Windows::Forms::Label^ label7;
	private: System::Windows::Forms::Button^ button4;
	private: System::Windows::Forms::PictureBox^ pictureBox14;
	private: System::Windows::Forms::Label^ label8;
	private: System::Windows::Forms::Timer^ timer3;
	private: System::Windows::Forms::Label^ label9;
	private: System::Windows::Forms::Label^ label10;
	private: System::Windows::Forms::Label^ label11;
	private: System::Windows::Forms::Label^ label12;
	private: System::Windows::Forms::Label^ label13;
	private: System::Windows::Forms::Timer^ timer4;
	private: System::Windows::Forms::Timer^ timer5;
	private: System::ComponentModel::IContainer^ components;
	protected:

	private:
		/// <summary>
		/// Обязательная переменная конструктора.
		/// </summary>


#pragma region Windows Form Designer generated code
		/// <summary>
		/// Требуемый метод для поддержки конструктора — не изменяйте 
		/// содержимое этого метода с помощью редактора кода.
		/// </summary>
		void InitializeComponent(void)
		{
			this->components = (gcnew System::ComponentModel::Container());
			this->pictureBox1 = (gcnew System::Windows::Forms::PictureBox());
			this->label1 = (gcnew System::Windows::Forms::Label());
			this->label2 = (gcnew System::Windows::Forms::Label());
			this->pictureBox2 = (gcnew System::Windows::Forms::PictureBox());
			this->pictureBox3 = (gcnew System::Windows::Forms::PictureBox());
			this->pictureBox5 = (gcnew System::Windows::Forms::PictureBox());
			this->pictureBox6 = (gcnew System::Windows::Forms::PictureBox());
			this->pictureBox7 = (gcnew System::Windows::Forms::PictureBox());
			this->pictureBox8 = (gcnew System::Windows::Forms::PictureBox());
			this->label4 = (gcnew System::Windows::Forms::Label());
			this->label5 = (gcnew System::Windows::Forms::Label());
			this->pictureBox9 = (gcnew System::Windows::Forms::PictureBox());
			this->button1 = (gcnew System::Windows::Forms::Button());
			this->label3 = (gcnew System::Windows::Forms::Label());
			this->button2 = (gcnew System::Windows::Forms::Button());
			this->timer1 = (gcnew System::Windows::Forms::Timer(this->components));
			this->pictureBox10 = (gcnew System::Windows::Forms::PictureBox());
			this->pictureBox11 = (gcnew System::Windows::Forms::PictureBox());
			this->pictureBox12 = (gcnew System::Windows::Forms::PictureBox());
			this->label6 = (gcnew System::Windows::Forms::Label());
			this->button3 = (gcnew System::Windows::Forms::Button());
			this->timer2 = (gcnew System::Windows::Forms::Timer(this->components));
			this->pictureBox13 = (gcnew System::Windows::Forms::PictureBox());
			this->label7 = (gcnew System::Windows::Forms::Label());
			this->button4 = (gcnew System::Windows::Forms::Button());
			this->pictureBox14 = (gcnew System::Windows::Forms::PictureBox());
			this->label8 = (gcnew System::Windows::Forms::Label());
			this->timer3 = (gcnew System::Windows::Forms::Timer(this->components));
			this->label9 = (gcnew System::Windows::Forms::Label());
			this->label10 = (gcnew System::Windows::Forms::Label());
			this->label11 = (gcnew System::Windows::Forms::Label());
			this->label12 = (gcnew System::Windows::Forms::Label());
			this->label13 = (gcnew System::Windows::Forms::Label());
			this->timer4 = (gcnew System::Windows::Forms::Timer(this->components));
			this->timer5 = (gcnew System::Windows::Forms::Timer(this->components));
			this->pictureBox4 = (gcnew System::Windows::Forms::PictureBox());
			this->label14 = (gcnew System::Windows::Forms::Label());
			this->label15 = (gcnew System::Windows::Forms::Label());
			this->timer6 = (gcnew System::Windows::Forms::Timer(this->components));
			this->pictureBox15 = (gcnew System::Windows::Forms::PictureBox());
			this->pictureBox16 = (gcnew System::Windows::Forms::PictureBox());
			this->pictureBox17 = (gcnew System::Windows::Forms::PictureBox());
			this->pictureBox18 = (gcnew System::Windows::Forms::PictureBox());
			this->timer7 = (gcnew System::Windows::Forms::Timer(this->components));
			this->label16 = (gcnew System::Windows::Forms::Label());
			this->label17 = (gcnew System::Windows::Forms::Label());
			this->button5 = (gcnew System::Windows::Forms::Button());
			this->timer8 = (gcnew System::Windows::Forms::Timer(this->components));
			this->label18 = (gcnew System::Windows::Forms::Label());
			this->pictureBox19 = (gcnew System::Windows::Forms::PictureBox());
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pictureBox1))->BeginInit();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pictureBox2))->BeginInit();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pictureBox3))->BeginInit();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pictureBox5))->BeginInit();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pictureBox6))->BeginInit();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pictureBox7))->BeginInit();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pictureBox8))->BeginInit();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pictureBox9))->BeginInit();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pictureBox10))->BeginInit();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pictureBox11))->BeginInit();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pictureBox12))->BeginInit();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pictureBox13))->BeginInit();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pictureBox14))->BeginInit();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pictureBox4))->BeginInit();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pictureBox15))->BeginInit();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pictureBox16))->BeginInit();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pictureBox17))->BeginInit();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pictureBox18))->BeginInit();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pictureBox19))->BeginInit();
			this->SuspendLayout();
			// 
			// pictureBox1
			// 
			this->pictureBox1->BackColor = System::Drawing::SystemColors::ButtonShadow;
			this->pictureBox1->Location = System::Drawing::Point(676, 454);
			this->pictureBox1->Name = L"pictureBox1";
			this->pictureBox1->Size = System::Drawing::Size(264, 212);
			this->pictureBox1->TabIndex = 0;
			this->pictureBox1->TabStop = false;
			this->pictureBox1->Click += gcnew System::EventHandler(this, &MyForm::pictureBox1_Click);
			// 
			// label1
			// 
			this->label1->AutoSize = true;
			this->label1->Location = System::Drawing::Point(710, 55);
			this->label1->Name = L"label1";
			this->label1->Size = System::Drawing::Size(51, 20);
			this->label1->TabIndex = 1;
			this->label1->Text = L"Счёт:";
			// 
			// label2
			// 
			this->label2->AutoSize = true;
			this->label2->Location = System::Drawing::Point(765, 55);
			this->label2->Name = L"label2";
			this->label2->Size = System::Drawing::Size(18, 20);
			this->label2->TabIndex = 2;
			this->label2->Text = L"0";
			// 
			// pictureBox2
			// 
			this->pictureBox2->BackColor = System::Drawing::SystemColors::ActiveCaption;
			this->pictureBox2->Location = System::Drawing::Point(-3, -1);
			this->pictureBox2->Name = L"pictureBox2";
			this->pictureBox2->Size = System::Drawing::Size(2652, 1775);
			this->pictureBox2->TabIndex = 3;
			this->pictureBox2->TabStop = false;
			// 
			// pictureBox3
			// 
			this->pictureBox3->Location = System::Drawing::Point(68, 906);
			this->pictureBox3->Name = L"pictureBox3";
			this->pictureBox3->Size = System::Drawing::Size(99, 122);
			this->pictureBox3->TabIndex = 4;
			this->pictureBox3->TabStop = false;
			this->pictureBox3->Click += gcnew System::EventHandler(this, &MyForm::pictureBox3_Click);
			// 
			// pictureBox5
			// 
			this->pictureBox5->Location = System::Drawing::Point(87, 249);
			this->pictureBox5->Name = L"pictureBox5";
			this->pictureBox5->Size = System::Drawing::Size(502, 432);
			this->pictureBox5->TabIndex = 6;
			this->pictureBox5->TabStop = false;
			this->pictureBox5->Visible = false;
			// 
			// pictureBox6
			// 
			this->pictureBox6->Location = System::Drawing::Point(700, 46);
			this->pictureBox6->Name = L"pictureBox6";
			this->pictureBox6->Size = System::Drawing::Size(111, 48);
			this->pictureBox6->TabIndex = 7;
			this->pictureBox6->TabStop = false;
			// 
			// pictureBox7
			// 
			this->pictureBox7->Location = System::Drawing::Point(952, 485);
			this->pictureBox7->Name = L"pictureBox7";
			this->pictureBox7->Size = System::Drawing::Size(60, 42);
			this->pictureBox7->TabIndex = 8;
			this->pictureBox7->TabStop = false;
			this->pictureBox7->Visible = false;
			// 
			// pictureBox8
			// 
			this->pictureBox8->Location = System::Drawing::Point(682, 932);
			this->pictureBox8->Name = L"pictureBox8";
			this->pictureBox8->Size = System::Drawing::Size(258, 49);
			this->pictureBox8->TabIndex = 9;
			this->pictureBox8->TabStop = false;
			// 
			// label4
			// 
			this->label4->AutoSize = true;
			this->label4->Location = System::Drawing::Point(734, 948);
			this->label4->Name = L"label4";
			this->label4->Size = System::Drawing::Size(0, 20);
			this->label4->TabIndex = 11;
			// 
			// label5
			// 
			this->label5->AutoSize = true;
			this->label5->Location = System::Drawing::Point(63, 918);
			this->label5->Name = L"label5";
			this->label5->Size = System::Drawing::Size(118, 20);
			this->label5->TabIndex = 12;
			this->label5->Text = L"окна прокачки";
			// 
			// pictureBox9
			// 
			this->pictureBox9->BackColor = System::Drawing::SystemColors::Highlight;
			this->pictureBox9->Location = System::Drawing::Point(96, 295);
			this->pictureBox9->Name = L"pictureBox9";
			this->pictureBox9->Size = System::Drawing::Size(128, 128);
			this->pictureBox9->TabIndex = 13;
			this->pictureBox9->TabStop = false;
			this->pictureBox9->Visible = false;
			// 
			// button1
			// 
			this->button1->BackColor = System::Drawing::SystemColors::Info;
			this->button1->Location = System::Drawing::Point(514, 249);
			this->button1->Name = L"button1";
			this->button1->Size = System::Drawing::Size(75, 31);
			this->button1->TabIndex = 14;
			this->button1->Text = L"button1";
			this->button1->UseVisualStyleBackColor = false;
			this->button1->Visible = false;
			this->button1->Click += gcnew System::EventHandler(this, &MyForm::button1_Click);
			// 
			// label3
			// 
			this->label3->AutoSize = true;
			this->label3->Location = System::Drawing::Point(92, 309);
			this->label3->Name = L"label3";
			this->label3->Size = System::Drawing::Size(146, 20);
			this->label3->TabIndex = 15;
			this->label3->Text = L"увеличение клика";
			this->label3->Visible = false;
			// 
			// button2
			// 
			this->button2->BackColor = System::Drawing::Color::IndianRed;
			this->button2->Location = System::Drawing::Point(106, 374);
			this->button2->Name = L"button2";
			this->button2->Size = System::Drawing::Size(99, 34);
			this->button2->TabIndex = 16;
			this->button2->Text = L"10";
			this->button2->UseVisualStyleBackColor = false;
			this->button2->Visible = false;
			this->button2->Click += gcnew System::EventHandler(this, &MyForm::button2_Click);
			// 
			// timer1
			// 
			this->timer1->Interval = 1000;
			this->timer1->Tick += gcnew System::EventHandler(this, &MyForm::timer1_Tick);
			// 
			// pictureBox10
			// 
			this->pictureBox10->Location = System::Drawing::Point(646, 458);
			this->pictureBox10->Name = L"pictureBox10";
			this->pictureBox10->Size = System::Drawing::Size(54, 38);
			this->pictureBox10->TabIndex = 17;
			this->pictureBox10->TabStop = false;
			this->pictureBox10->Visible = false;
			// 
			// pictureBox11
			// 
			this->pictureBox11->Location = System::Drawing::Point(676, 598);
			this->pictureBox11->Name = L"pictureBox11";
			this->pictureBox11->Size = System::Drawing::Size(66, 43);
			this->pictureBox11->TabIndex = 18;
			this->pictureBox11->TabStop = false;
			this->pictureBox11->Visible = false;
			// 
			// pictureBox12
			// 
			this->pictureBox12->BackColor = System::Drawing::SystemColors::Highlight;
			this->pictureBox12->Location = System::Drawing::Point(255, 295);
			this->pictureBox12->Name = L"pictureBox12";
			this->pictureBox12->Size = System::Drawing::Size(132, 128);
			this->pictureBox12->TabIndex = 19;
			this->pictureBox12->TabStop = false;
			this->pictureBox12->Visible = false;
			// 
			// label6
			// 
			this->label6->AutoSize = true;
			this->label6->Location = System::Drawing::Point(266, 309);
			this->label6->Name = L"label6";
			this->label6->Size = System::Drawing::Size(84, 20);
			this->label6->TabIndex = 20;
			this->label6->Text = L"авто клик";
			this->label6->Visible = false;
			// 
			// button3
			// 
			this->button3->BackColor = System::Drawing::Color::IndianRed;
			this->button3->Location = System::Drawing::Point(270, 374);
			this->button3->Name = L"button3";
			this->button3->Size = System::Drawing::Size(88, 34);
			this->button3->TabIndex = 21;
			this->button3->Text = L"15";
			this->button3->UseVisualStyleBackColor = false;
			this->button3->Visible = false;
			this->button3->Click += gcnew System::EventHandler(this, &MyForm::button3_Click);
			// 
			// timer2
			// 
			this->timer2->Interval = 500;
			this->timer2->Tick += gcnew System::EventHandler(this, &MyForm::timer2_Tick);
			// 
			// pictureBox13
			// 
			this->pictureBox13->BackColor = System::Drawing::SystemColors::Highlight;
			this->pictureBox13->Location = System::Drawing::Point(440, 295);
			this->pictureBox13->Name = L"pictureBox13";
			this->pictureBox13->Size = System::Drawing::Size(118, 128);
			this->pictureBox13->TabIndex = 22;
			this->pictureBox13->TabStop = false;
			this->pictureBox13->Visible = false;
			// 
			// label7
			// 
			this->label7->AutoSize = true;
			this->label7->Location = System::Drawing::Point(436, 309);
			this->label7->Name = L"label7";
			this->label7->Size = System::Drawing::Size(141, 20);
			this->label7->TabIndex = 23;
			this->label7->Text = L"ультра авто клик";
			this->label7->Visible = false;
			// 
			// button4
			// 
			this->button4->BackColor = System::Drawing::Color::IndianRed;
			this->button4->Location = System::Drawing::Point(460, 374);
			this->button4->Name = L"button4";
			this->button4->Size = System::Drawing::Size(76, 32);
			this->button4->TabIndex = 24;
			this->button4->Text = L"150";
			this->button4->UseVisualStyleBackColor = false;
			this->button4->Visible = false;
			this->button4->Click += gcnew System::EventHandler(this, &MyForm::button4_Click);
			// 
			// pictureBox14
			// 
			this->pictureBox14->BackColor = System::Drawing::Color::DarkGoldenrod;
			this->pictureBox14->Location = System::Drawing::Point(1131, 189);
			this->pictureBox14->Margin = System::Windows::Forms::Padding(4, 5, 4, 5);
			this->pictureBox14->Name = L"pictureBox14";
			this->pictureBox14->Size = System::Drawing::Size(356, 335);
			this->pictureBox14->TabIndex = 25;
			this->pictureBox14->TabStop = false;
			this->pictureBox14->Visible = false;
			this->pictureBox14->Click += gcnew System::EventHandler(this, &MyForm::pictureBox14_Click);
			// 
			// label8
			// 
			this->label8->AutoSize = true;
			this->label8->Location = System::Drawing::Point(668, 134);
			this->label8->Margin = System::Windows::Forms::Padding(4, 0, 4, 0);
			this->label8->Name = L"label8";
			this->label8->Size = System::Drawing::Size(51, 20);
			this->label8->TabIndex = 26;
			this->label8->Text = L"label8";
			this->label8->Visible = false;
			// 
			// timer3
			// 
			this->timer3->Interval = 1000;
			this->timer3->Tick += gcnew System::EventHandler(this, &MyForm::timer3_Tick);
			// 
			// label9
			// 
			this->label9->AutoSize = true;
			this->label9->Location = System::Drawing::Point(948, 134);
			this->label9->Margin = System::Windows::Forms::Padding(4, 0, 4, 0);
			this->label9->Name = L"label9";
			this->label9->Size = System::Drawing::Size(27, 20);
			this->label9->TabIndex = 27;
			this->label9->Text = L"10";
			this->label9->Visible = false;
			// 
			// label10
			// 
			this->label10->AutoSize = true;
			this->label10->Location = System::Drawing::Point(1143, 131);
			this->label10->Margin = System::Windows::Forms::Padding(4, 0, 4, 0);
			this->label10->Name = L"label10";
			this->label10->Size = System::Drawing::Size(184, 20);
			this->label10->TabIndex = 28;
			this->label10->Text = L"необходимо кликов 30/";
			this->label10->Visible = false;
			// 
			// label11
			// 
			this->label11->AutoSize = true;
			this->label11->Location = System::Drawing::Point(1342, 131);
			this->label11->Margin = System::Windows::Forms::Padding(4, 0, 4, 0);
			this->label11->Name = L"label11";
			this->label11->Size = System::Drawing::Size(18, 20);
			this->label11->TabIndex = 29;
			this->label11->Text = L"0";
			this->label11->Visible = false;
			// 
			// label12
			// 
			this->label12->AutoSize = true;
			this->label12->Location = System::Drawing::Point(1467, 131);
			this->label12->Margin = System::Windows::Forms::Padding(4, 0, 4, 0);
			this->label12->Name = L"label12";
			this->label12->Size = System::Drawing::Size(160, 20);
			this->label12->TabIndex = 30;
			this->label12->Text = L"Осталось времени: ";
			this->label12->Visible = false;
			// 
			// label13
			// 
			this->label13->AutoSize = true;
			this->label13->Location = System::Drawing::Point(1640, 131);
			this->label13->Margin = System::Windows::Forms::Padding(4, 0, 4, 0);
			this->label13->Name = L"label13";
			this->label13->Size = System::Drawing::Size(0, 20);
			this->label13->TabIndex = 31;
			this->label13->Visible = false;
			// 
			// timer4
			// 
			this->timer4->Interval = 1000;
			this->timer4->Tick += gcnew System::EventHandler(this, &MyForm::timer4_Tick);
			// 
			// timer5
			// 
			this->timer5->Interval = 10;
			this->timer5->Tick += gcnew System::EventHandler(this, &MyForm::timer5_Tick);
			// 
			// pictureBox4
			// 
			this->pictureBox4->Location = System::Drawing::Point(853, 46);
			this->pictureBox4->Name = L"pictureBox4";
			this->pictureBox4->Size = System::Drawing::Size(146, 48);
			this->pictureBox4->TabIndex = 32;
			this->pictureBox4->TabStop = false;
			// 
			// label14
			// 
			this->label14->AutoSize = true;
			this->label14->Location = System::Drawing::Point(862, 55);
			this->label14->Name = L"label14";
			this->label14->Size = System::Drawing::Size(80, 20);
			this->label14->TabIndex = 33;
			this->label14->Text = L"Алмазов:";
			// 
			// label15
			// 
			this->label15->AutoSize = true;
			this->label15->Location = System::Drawing::Point(952, 55);
			this->label15->Name = L"label15";
			this->label15->Size = System::Drawing::Size(18, 20);
			this->label15->TabIndex = 34;
			this->label15->Text = L"0";
			// 
			// timer6
			// 
			this->timer6->Enabled = true;
			this->timer6->Interval = 1000;
			this->timer6->Tick += gcnew System::EventHandler(this, &MyForm::timer6_Tick);
			// 
			// pictureBox15
			// 
			this->pictureBox15->Location = System::Drawing::Point(232, 120);
			this->pictureBox15->Name = L"pictureBox15";
			this->pictureBox15->Size = System::Drawing::Size(59, 50);
			this->pictureBox15->TabIndex = 35;
			this->pictureBox15->TabStop = false;
			this->pictureBox15->Visible = false;
			this->pictureBox15->Click += gcnew System::EventHandler(this, &MyForm::pictureBox15_Click);
			// 
			// pictureBox16
			// 
			this->pictureBox16->Location = System::Drawing::Point(1304, 679);
			this->pictureBox16->Name = L"pictureBox16";
			this->pictureBox16->Size = System::Drawing::Size(56, 50);
			this->pictureBox16->TabIndex = 36;
			this->pictureBox16->TabStop = false;
			this->pictureBox16->Visible = false;
			this->pictureBox16->Click += gcnew System::EventHandler(this, &MyForm::pictureBox16_Click);
			// 
			// pictureBox17
			// 
			this->pictureBox17->Location = System::Drawing::Point(1325, 78);
			this->pictureBox17->Name = L"pictureBox17";
			this->pictureBox17->Size = System::Drawing::Size(44, 39);
			this->pictureBox17->TabIndex = 37;
			this->pictureBox17->TabStop = false;
			this->pictureBox17->Visible = false;
			this->pictureBox17->Click += gcnew System::EventHandler(this, &MyForm::pictureBox17_Click);
			// 
			// pictureBox18
			// 
			this->pictureBox18->Location = System::Drawing::Point(431, 913);
			this->pictureBox18->Name = L"pictureBox18";
			this->pictureBox18->Size = System::Drawing::Size(54, 50);
			this->pictureBox18->TabIndex = 38;
			this->pictureBox18->TabStop = false;
			this->pictureBox18->Visible = false;
			this->pictureBox18->Click += gcnew System::EventHandler(this, &MyForm::pictureBox18_Click);
			// 
			// timer7
			// 
			this->timer7->Interval = 1000;
			this->timer7->Tick += gcnew System::EventHandler(this, &MyForm::timer7_Tick);
			// 
			// label16
			// 
			this->label16->AutoSize = true;
			this->label16->Location = System::Drawing::Point(92, 454);
			this->label16->Name = L"label16";
			this->label16->Size = System::Drawing::Size(157, 20);
			this->label16->TabIndex = 39;
			this->label16->Text = L"Алмазный магазин:";
			this->label16->Visible = false;
			// 
			// label17
			// 
			this->label17->AutoSize = true;
			this->label17->Location = System::Drawing::Point(97, 507);
			this->label17->Name = L"label17";
			this->label17->Size = System::Drawing::Size(127, 20);
			this->label17->TabIndex = 41;
			this->label17->Text = L"x2 доход/30 сек";
			this->label17->Visible = false;
			// 
			// button5
			// 
			this->button5->BackColor = System::Drawing::Color::IndianRed;
			this->button5->Location = System::Drawing::Point(106, 559);
			this->button5->Name = L"button5";
			this->button5->Size = System::Drawing::Size(99, 39);
			this->button5->TabIndex = 42;
			this->button5->Text = L"5";
			this->button5->UseVisualStyleBackColor = false;
			this->button5->Visible = false;
			this->button5->Click += gcnew System::EventHandler(this, &MyForm::button5_Click);
			// 
			// timer8
			// 
			this->timer8->Interval = 1000;
			// 
			// label18
			// 
			this->label18->AutoSize = true;
			this->label18->Location = System::Drawing::Point(115, 527);
			this->label18->Name = L"label18";
			this->label18->Size = System::Drawing::Size(75, 20);
			this->label18->TabIndex = 43;
			this->label18->Text = L"на клики";
			this->label18->Visible = false;
			// 
			// pictureBox19
			// 
			this->pictureBox19->BackColor = System::Drawing::SystemColors::Highlight;
			this->pictureBox19->Location = System::Drawing::Point(96, 530);
			this->pictureBox19->Name = L"pictureBox19";
			this->pictureBox19->Size = System::Drawing::Size(128, 93);
			this->pictureBox19->TabIndex = 44;
			this->pictureBox19->TabStop = false;
			this->pictureBox19->Visible = false;
			// 
			// MyForm
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(9, 20);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->ClientSize = System::Drawing::Size(2069, 1062);
			this->Controls->Add(this->button5);
			this->Controls->Add(this->label18);
			this->Controls->Add(this->label17);
			this->Controls->Add(this->pictureBox19);
			this->Controls->Add(this->label16);
			this->Controls->Add(this->pictureBox18);
			this->Controls->Add(this->pictureBox17);
			this->Controls->Add(this->pictureBox16);
			this->Controls->Add(this->pictureBox15);
			this->Controls->Add(this->label15);
			this->Controls->Add(this->label14);
			this->Controls->Add(this->pictureBox4);
			this->Controls->Add(this->label13);
			this->Controls->Add(this->label12);
			this->Controls->Add(this->label11);
			this->Controls->Add(this->label10);
			this->Controls->Add(this->label9);
			this->Controls->Add(this->label8);
			this->Controls->Add(this->pictureBox14);
			this->Controls->Add(this->button4);
			this->Controls->Add(this->label7);
			this->Controls->Add(this->pictureBox13);
			this->Controls->Add(this->button3);
			this->Controls->Add(this->label6);
			this->Controls->Add(this->pictureBox12);
			this->Controls->Add(this->pictureBox11);
			this->Controls->Add(this->pictureBox10);
			this->Controls->Add(this->label5);
			this->Controls->Add(this->pictureBox3);
			this->Controls->Add(this->button2);
			this->Controls->Add(this->label3);
			this->Controls->Add(this->button1);
			this->Controls->Add(this->pictureBox9);
			this->Controls->Add(this->label4);
			this->Controls->Add(this->pictureBox8);
			this->Controls->Add(this->pictureBox7);
			this->Controls->Add(this->label2);
			this->Controls->Add(this->label1);
			this->Controls->Add(this->pictureBox1);
			this->Controls->Add(this->pictureBox6);
			this->Controls->Add(this->pictureBox5);
			this->Controls->Add(this->pictureBox2);
			this->Name = L"MyForm";
			this->Text = L"clicker_game";
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pictureBox1))->EndInit();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pictureBox2))->EndInit();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pictureBox3))->EndInit();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pictureBox5))->EndInit();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pictureBox6))->EndInit();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pictureBox7))->EndInit();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pictureBox8))->EndInit();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pictureBox9))->EndInit();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pictureBox10))->EndInit();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pictureBox11))->EndInit();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pictureBox12))->EndInit();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pictureBox13))->EndInit();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pictureBox14))->EndInit();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pictureBox4))->EndInit();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pictureBox15))->EndInit();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pictureBox16))->EndInit();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pictureBox17))->EndInit();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pictureBox18))->EndInit();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pictureBox19))->EndInit();
			this->ResumeLayout(false);
			this->PerformLayout();

		}
		int boss_kill_time = 10;
		int boss_spawn_time = 10;
		int boss_hp = 0;
		int auto_click_schet = 0;
		int schet = 0;
		bool flag_click_boost1 = false;
		bool flag_click_boost2 = false;
		bool flag_click_boost3 = false;
		bool flag_click_boost4 = false;
		bool auto_click1 = false;
		bool auto_click2 = false;
		bool auto_click3 = false;
		bool auto_click4 = false;
		bool ultra_auto_click1 = false;
		bool ultra_auto_click2 = false;
		bool ultra_auto_click3 = false;
		bool ultra_auto_click4 = false;
		int randomaizer = 0;
		int x = 1131;
		int y = 189;
		int boss_movement = 0;
		int almaz_kd = 0;
		int almaz_randomaizer = 0;
		int almaz_schet = 0;
		bool x2_doxod = false;
		int x2_doxod_timer = 0;
#pragma endregion
	private: System::Void pictureBox1_Click(System::Object^ sender, System::EventArgs^ e) {
		randomaizer = 1 + rnd->Next(3);
		if (randomaizer == 1) {
			pictureBox7->Visible = true;
			timer2->Enabled = true;
		}
		else if (randomaizer == 2) {
			pictureBox10->Visible = true;
			timer2->Enabled = true;
		}
		else if (randomaizer == 3) {
			pictureBox11->Visible = true;
			timer2->Enabled = true;
		}
		if (flag_click_boost4 == true) {
			if (x2_doxod == true) {
				schet += 50;
			}
			else {
				schet += 25;
			}
		}
		else if (flag_click_boost3 == true) {
			if (x2_doxod == true) {
				schet += 30;
			}
			else {
				schet += 15;
			}
		}
		else if (flag_click_boost2 == true) {
			if (x2_doxod == true) {
				schet += 10;
			}
			else {
				schet += 5;
			}
		}
		else if (flag_click_boost1 == true) {
			if (x2_doxod == true) {
				schet += 6;
			}
			else {
				schet += 3;
			}
		}
		if (flag_click_boost1 == false && flag_click_boost2 == false && flag_click_boost3 == false && flag_click_boost4 == false) {
			if (x2_doxod == true) {
				schet += 2;
			}
			else {
				schet++;
			}
		}
		schet += auto_click_schet;
		label4->Text = "0";
		auto_click_schet = 0;
		label2->Text = schet.ToString();
		if (button2->Text == "MAX" && button3->Text == "MAX" && button4->Text == "MAX") {
			button2->Text = "MАX"; // здесь английская A меняется на русскую , что бы босс больше не спавнился 
			label8->Text = "БОСС ЗАСПАВНИТСЯ ЧЕРЕЗ: ";
			label9->Visible = true;
			label8->Visible = true;
			timer3->Enabled = true;
			pictureBox1->Enabled = false;
		}
	}
	private: System::Void pictureBox3_Click(System::Object^ sender, System::EventArgs^ e) {
		button2->Visible = true;
		pictureBox5->Visible = true;
		button1->Visible = true;
		label3->Visible = true;
		pictureBox9->Visible = true;
		button3->Visible = true;
		label6->Visible = true;
		pictureBox12->Visible = true;
		button4->Visible = true;
		label7->Visible = true;
		pictureBox13->Visible = true;
		label17->Visible = true;
		label18->Visible = true;
		button5->Visible = true;
		pictureBox19->Visible = true;
	}
private: System::Void button1_Click(System::Object^ sender, System::EventArgs^ e) {
	pictureBox5->Visible = false;
	button1->Visible = false;
	label3->Visible = false;
	pictureBox9->Visible = false;
	button2->Visible = false;
	button3->Visible = false;
	label6->Visible = false;
	pictureBox12->Visible = false;
	pictureBox13->Visible = false;
	button4->Visible = false;
	label7->Visible = false;
	label17->Visible = false;
	label18->Visible = false;
	pictureBox19->Visible = false;
	button5->Visible = false;
}
private: System::Void button2_Click(System::Object^ sender, System::EventArgs^ e) {
	if (button2->Text == "10" && schet >= 10) {
		schet -= 10;
		flag_click_boost1 = true;
		button2->Text = "50";
		label2->Text = schet.ToString();
	}
	else if (button2->Text == "50" && schet >= 50) {
		flag_click_boost1 = false;
		flag_click_boost2 = true;
		schet -= 50;
		button2->Text = "100";
		label2->Text = schet.ToString();
	}
	else if (button2->Text == "100" && schet >= 100) {
		flag_click_boost2 = false;
		flag_click_boost3 = true;
		schet -= 100;
		button2->Text = "150";
		label2->Text = schet.ToString();
	}
	else if (button2->Text == "150" && schet >= 150) {
		flag_click_boost3 = false;
		flag_click_boost4 = true;
		schet -= 150;
		button2->Text = "MAX";
		label2->Text = schet.ToString();
	}
}
private: System::Void button3_Click(System::Object^ sender, System::EventArgs^ e) {
	if (button3->Text == "15" && schet >= 15) {
		schet -= 15;
		button3->Text = "75";
		label2->Text = schet.ToString();
		auto_click1 = true;
		timer1->Enabled = true;
	}
	else if (button3->Text == "75" && schet >= 75) {
		auto_click1 = false;
		auto_click2 = true;
		schet -= 75;
		button3->Text = "175";
		label2->Text = schet.ToString();
	}
	else if (button3->Text == "175" && schet >= 175) {
		auto_click2 = false;
		auto_click3 = true;
		schet -= 175;
		button3->Text = "275";
		label2->Text = schet.ToString();
	}
	else if (button3->Text == "275" && schet >= 275) {
		auto_click3 = false;
		auto_click4 = true;
		schet -= 275;
		button3->Text = "MAX";
		label2->Text = schet.ToString();
	}
}
private: System::Void timer1_Tick(System::Object^ sender, System::EventArgs^ e) {
	if (auto_click4) {
		auto_click_schet += 10;
		label4->Text = auto_click_schet.ToString();
	}
	else if (auto_click3) {
		auto_click_schet += 5;
		label4->Text = auto_click_schet.ToString();
	}
	else if (auto_click2) {
		auto_click_schet += 3;
		label4->Text = auto_click_schet.ToString();
	}
	else if (auto_click1) {
		auto_click_schet += 1;
		label4->Text = auto_click_schet.ToString();
	}
	if (ultra_auto_click1) {
		auto_click_schet += 15;
		label4->Text = auto_click_schet.ToString();
	}
	else if (ultra_auto_click2) {
		auto_click_schet += 25;
		label4->Text = auto_click_schet.ToString();
	}
	else if (ultra_auto_click3) {
		auto_click_schet += 50;
		label4->Text = auto_click_schet.ToString();
	}
	else if (ultra_auto_click4) {
		auto_click_schet += 100;
		label4->Text = auto_click_schet.ToString();
	}
}
private: System::Void button4_Click(System::Object^ sender, System::EventArgs^ e) {
	if (button4->Text == "150" && schet >= 150) {
		schet -= 150;
		button4->Text = "450";
		label2->Text = schet.ToString();
		ultra_auto_click1 = true;
		timer1->Enabled = true;
	}
	else if (button4->Text == "450" && schet >= 450) {
		ultra_auto_click1 = false;
		ultra_auto_click2 = true;
		schet -= 450;
		button4->Text = "750";
		label2->Text = schet.ToString();
	}
	else if (button4->Text == "750" && schet >= 750) {
		ultra_auto_click1 = false;
		ultra_auto_click2 = true;
		schet -= 750;
		button4->Text = "1000";
		label2->Text = schet.ToString();
	}
	else if (button4->Text == "1000" && schet >= 1000) {
		auto_click3 = false;
		auto_click4 = true;
		schet -= 1000;
		button4->Text = "MAX";
		label2->Text = schet.ToString();
	}
}
private: System::Void timer2_Tick(System::Object^ sender, System::EventArgs^ e) {
	if (randomaizer == 1) {
		pictureBox7->Visible = false;
		timer2->Enabled = false;
	}
	else if (randomaizer == 2) {
		pictureBox10->Visible = false;
		timer2->Enabled = false;
	}
	else if (randomaizer == 3) {
		pictureBox11->Visible = false;
		timer2->Enabled = false;
	}
}
private: System::Void timer3_Tick(System::Object^ sender, System::EventArgs^ e) {
	label9->Text = boss_spawn_time.ToString();
	boss_spawn_time--;
	if (boss_spawn_time == -2) {
		label8->Visible = false;
		label9->Visible = false;
		timer3->Enabled = false;
		pictureBox1->Enabled = true;
		pictureBox14->Visible = true;
		label10->Visible = true;
		label11->Visible = true;
		label12->Visible = true;
		label13->Visible = true;
		timer4->Enabled = true;
	}
}
private: System::Void pictureBox14_Click(System::Object^ sender, System::EventArgs^ e) {
	timer5->Enabled = true;
	boss_hp++;
	label11->Text = boss_hp.ToString();
	if (boss_hp == 30) {
		label10->Text = "БОСС ПОБЕЖДЁН!!!";
		label10->Enabled = false;
		label11->Visible = false;
		label12->Visible = false;
		label13->Visible = false;
		timer4->Enabled = false;
		pictureBox14->Enabled = false;
		timer5->Enabled = false;
	}
}
private: System::Void timer4_Tick(System::Object^ sender, System::EventArgs^ e) {
	boss_kill_time--;
	label13->Text = boss_kill_time.ToString();
	if (boss_kill_time == -1) {
		label10->Text = "GAME OVER";
		label10->Enabled = false;
		label11->Visible = false;
		label12->Visible = false;
		label13->Visible = false;
		timer4->Enabled = false;
		pictureBox14->Enabled = false;
		timer5->Enabled = false;
	}
}
	  
private: System::Void timer5_Tick(System::Object^ sender, System::EventArgs^ e) {
	pictureBox14->Location = System::Drawing::Point(x, y);
	//x++;
	if (boss_movement == 1) {
		x--;
		if (x == 1100) {
			x = 1050;
		}
		if (x == 1000) {
			boss_movement = 0;
		}
	}
	else if(boss_movement == 0){
		x++;
		if (x == 1300) {
			boss_movement = 1;
		}
	}
}
	   int almaz_visible = 0;
private: System::Void timer6_Tick(System::Object^ sender, System::EventArgs^ e) {
	almaz_kd++;
	if (almaz_kd >= 10) {
		almaz_kd = 0;
		almaz_randomaizer = 1 + rnd->Next(4);
		if (almaz_randomaizer == 1) {
			pictureBox15->Visible = true;
			timer7->Enabled = true;
		}
		else if (almaz_randomaizer == 2) {
			pictureBox16->Visible = true;
			timer7->Enabled = true;
		}
		else if (almaz_randomaizer == 3) {
			pictureBox17->Visible = true;
			timer7->Enabled = true;
		}
		else if (almaz_randomaizer == 4) {
			pictureBox18->Visible = true;
			timer7->Enabled = true;
		}
		timer6->Enabled = false;
	}
}
private: System::Void timer7_Tick(System::Object^ sender, System::EventArgs^ e) {
	almaz_visible++;
	if (almaz_visible == 5) {
		pictureBox15->Visible = false;
		pictureBox16->Visible = false;
		pictureBox17->Visible = false;
		pictureBox18->Visible = false;
		almaz_visible = 0;
		timer6->Enabled = true;
		timer7->Enabled = false;
	}
}
private: System::Void pictureBox15_Click(System::Object^ sender, System::EventArgs^ e) {
	almaz_schet++;
	pictureBox15->Visible = false;
	label15->Text = almaz_schet.ToString();
}
private: System::Void pictureBox16_Click(System::Object^ sender, System::EventArgs^ e) {
	almaz_schet++;
	pictureBox16->Visible = false;
	label15->Text = almaz_schet.ToString();
}
private: System::Void pictureBox17_Click(System::Object^ sender, System::EventArgs^ e) {
	almaz_schet++;
	pictureBox17->Visible = false;
	label15->Text = almaz_schet.ToString();
}
private: System::Void pictureBox18_Click(System::Object^ sender, System::EventArgs^ e) {
	almaz_schet++;
	pictureBox18->Visible = false;
	label15->Text = almaz_schet.ToString();
}
private: System::Void button5_Click(System::Object^ sender, System::EventArgs^ e) {
	if (almaz_schet == 5) {
		almaz_schet -= 5;
		label15->Text = almaz_schet.ToString();
		x2_doxod = true;
	}
}
};
}
