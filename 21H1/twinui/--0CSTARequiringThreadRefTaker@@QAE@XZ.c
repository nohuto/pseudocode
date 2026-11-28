/*
 * XREFs of ??0CSTARequiringThreadRefTaker@@QAE@XZ @ 0x101A9B38
 * Callers:
 *     ??0CActivationErrorPopupHost@@QAE@XZ @ 0x101A9AF0 (--0CActivationErrorPopupHost@@QAE@XZ.c)
 *     ??0CFileUpdateResult@@QAE@XZ @ 0x10312D00 (--0CFileUpdateResult@@QAE@XZ.c)
 *     ??0CSplashScreenEvents@@QAE@XZ @ 0x103A5219 (--0CSplashScreenEvents@@QAE@XZ.c)
 *     ??0CSplashScreenUIController@@QAE@PAUHWND__@@W4SPLASHSCREEN_IMAGE_TYPE@@AAV?$shared_ptr@VCSplashScreenConfiguration@SplashScreen@@@std@@@Z @ 0x103A616E (--0CSplashScreenUIController@@QAE@PAUHWND__@@W4SPLASHSCREEN_IMAGE_TYPE@@AAV-$shared_ptr@VCSplash.c)
 *     ??0CStorageLibraryUI@@QAE@XZ @ 0x103AFBD1 (--0CStorageLibraryUI@@QAE@XZ.c)
 * Callees:
 *     <none>
 */

CSTARequiringThreadRefTaker *__thiscall CSTARequiringThreadRefTaker::CSTARequiringThreadRefTaker(
        CSTARequiringThreadRefTaker *this)
{
  *(_DWORD *)this = &CThreadRefTaker::`vftable';
  *((_DWORD *)this + 1) = 0;
  SHGetThreadRef((IUnknown **)this + 1);
  *(_DWORD *)this = &CSTARequiringThreadRefTaker::`vftable';
  return this;
}
