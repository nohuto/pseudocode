/*
 * XREFs of ??0CLockScreenConsentDialog@@QAE@PAUHWND__@@PBG1HHH@Z @ 0x102C6741
 * Callers:
 *     ?ShowAddToLockScreenDialog@@YGJPAUHWND__@@PBG1HHHPAH2@Z @ 0x102C6ECA (-ShowAddToLockScreenDialog@@YGJPAUHWND__@@PBG1HHHPAH2@Z.c)
 * Callees:
 *     <none>
 */

CLockScreenConsentDialog *__thiscall CLockScreenConsentDialog::CLockScreenConsentDialog(
        CLockScreenConsentDialog *this,
        HWND a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        int a5,
        int a6,
        int a7)
{
  *(_DWORD *)this = a2;
  *((_DWORD *)this + 1) = a3;
  *((_DWORD *)this + 2) = a4;
  *((_DWORD *)this + 3) = 0;
  *((_WORD *)this + 8) = 0;
  *((_DWORD *)this + 5) = a5;
  *((_DWORD *)this + 6) = a6;
  *((_DWORD *)this + 7) = a7;
  return this;
}
