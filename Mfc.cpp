How to make a dialog based application  From the scratch:-
 
// make a dialog class 
// mydialog.h

#include<afxwin.h>
#include “Resource.h”
Class Mydlg : Public CDialog
{
			public :
			MyDlg(CWnd*Pparent=NULL); // standard constructor 
		 enum { IDD = IDD_DIALOG1};  // set dialog  ID which  is generate when we add the resoure (Dialog )


   
		protected :
		virtual void DoDataExchange(CExchange *pdx);  //  Support DDX/DDV
		virtual BOOL OnInitDialog(); // intliaze dialog controls  
		afx_msg Onclose(); // 
		afx_msg onPaint();

	DECLARE_MESSAGE_MAP();

		
};

// mydialog .cpp
Mydlg :: Mydlg(CWnd*Pparent):CDialog(Mydlg :: IDD,pParent)
{
		 
}
Void Mydlg : DoDataExchange(CExchange *pdx)
{
	CDialog ::DoDataExchnage();
}

BEGIN_MESSAGE_MAP(Mydlg , CDialog)
ON_WM_PAINT(); // MAP WM_PAINT   message  to onPaint
ON_WM_CLOSE(); // map ON_CLOSE  message to onclose 

BOOL Mydlg::OninitDialog()
{
	CDialog ::OninitDialog();
 		// initialize the  dialog  controls 
 	 	 	return True;
}




// my app.h
Class MyApp:Public CwinApp
{
	public :
 		MyApp();
		
	public:
		Virtual BOOL InitInstance();  // it is responsible for initializing the application  instance.

};
extern MyApp theApp;



// myapp.cpp
MyApp: :MyApp()
{  
		 // do something 
}
BOOL MyApp :: Initinstance()
{

		 // make the instance of the application 
}


