/*
 * XREFs of ??1CSTARequiringThreadRefTaker@@UAE@XZ @ 0x101A9B96
 * Callers:
 *     ??0CFileUpdateResult@@QAE@XZ @ 0x10312D00 (--0CFileUpdateResult@@QAE@XZ.c)
 *     ??0CSplashScreenEvents@@QAE@XZ @ 0x103A5219 (--0CSplashScreenEvents@@QAE@XZ.c)
 *     ??0CSplashScreenUIController@@QAE@PAUHWND__@@W4SPLASHSCREEN_IMAGE_TYPE@@AAV?$shared_ptr@VCSplashScreenConfiguration@SplashScreen@@@std@@@Z @ 0x103A616E (--0CSplashScreenUIController@@QAE@PAUHWND__@@W4SPLASHSCREEN_IMAGE_TYPE@@AAV-$shared_ptr@VCSplash.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __thiscall CSTARequiringThreadRefTaker::~CSTARequiringThreadRefTaker(CSTARequiringThreadRefTaker *this)
{
  CThreadRefTaker::~CThreadRefTaker(this);
}
