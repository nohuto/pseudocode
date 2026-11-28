/*
 * XREFs of ??1CSTARequiringThreadRefTaker@@UEAA@XZ @ 0x18013E45C
 * Callers:
 *     _CFileUpdateResult::CFileUpdateResult_::_1_::dtor$0 @ 0x18030973D (_CFileUpdateResult--CFileUpdateResult_--_1_--dtor$0.c)
 *     _CSplashScreenEvents::CSplashScreenEvents_::_1_::dtor$1 @ 0x1803C794E (_CSplashScreenEvents--CSplashScreenEvents_--_1_--dtor$1.c)
 *     _CSplashScreenUIController::CSplashScreenUIController_::_1_::dtor$1 @ 0x1803C8B3B (_CSplashScreenUIController--CSplashScreenUIController_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall CSTARequiringThreadRefTaker::~CSTARequiringThreadRefTaker(CSTARequiringThreadRefTaker *this)
{
  CThreadRefTaker::~CThreadRefTaker(this);
}
