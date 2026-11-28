/*
 * XREFs of ??$MakeAndInitialize@VProxyModalWindow@Internal@ShellExperienceHelpers@@V123@AAPAUHWND__@@AAPAU4@AAPAUIPrivilegedForegroundOperations@@@Details@WRL@Microsoft@@YGJPAPAVProxyModalWindow@Internal@ShellExperienceHelpers@@AAPAUHWND__@@1AAPAUIPrivilegedForegroundOperations@@@Z @ 0x101427DA
 * Callers:
 *     ??R_lambda_3708494dbef116f624c7c386cd2eea6f_@@QBEXXZ @ 0x10142F2E (--R_lambda_3708494dbef116f624c7c386cd2eea6f_@@QBEXXZ.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??1?$MakeAllocator@VCSoftLandingExperienceManager@@@Details@WRL@Microsoft@@QAE@XZ @ 0x101380CD (--1-$MakeAllocator@VCSoftLandingExperienceManager@@@Details@WRL@Microsoft@@QAE@XZ.c)
 *     ?RuntimeClassInitialize@ProxyModalWindow@Internal@ShellExperienceHelpers@@QAEJPAUHWND__@@0PAUIPrivilegedForegroundOperations@@@Z @ 0x10143C74 (-RuntimeClassInitialize@ProxyModalWindow@Internal@ShellExperienceHelpers@@QAEJPAUHWND__@@0PAUIPr.c)
 *     ??0ProxyModalWindow@Internal@ShellExperienceHelpers@@QAE@XZ @ 0x102CA6DA (--0ProxyModalWindow@Internal@ShellExperienceHelpers@@QAE@XZ.c)
 *     ?Attach@?$ComPtr@VProxyModalWindow@Internal@ShellExperienceHelpers@@@WRL@Microsoft@@QAEXPAVProxyModalWindow@Internal@ShellExperienceHelpers@@@Z @ 0x102CBD9F (-Attach@-$ComPtr@VProxyModalWindow@Internal@ShellExperienceHelpers@@@WRL@Microsoft@@QAEXPAVProxy.c)
 *     ?InternalAddRef@?$ComPtr@VProxyModalWindow@Internal@ShellExperienceHelpers@@@WRL@Microsoft@@IBEXXZ @ 0x102CD82E (-InternalAddRef@-$ComPtr@VProxyModalWindow@Internal@ShellExperienceHelpers@@@WRL@Microsoft@@IBEX.c)
 *     ?InternalRelease@?$ComPtr@VProxyModalWindow@Internal@ShellExperienceHelpers@@@WRL@Microsoft@@IAEKXZ @ 0x102CD85B (-InternalRelease@-$ComPtr@VProxyModalWindow@Internal@ShellExperienceHelpers@@@WRL@Microsoft@@IAE.c)
 */

int __fastcall Microsoft::WRL::Details::MakeAndInitialize<ShellExperienceHelpers::Internal::ProxyModalWindow,ShellExperienceHelpers::Internal::ProxyModalWindow,HWND__ * &,HWND__ * &,IPrivilegedForegroundOperations * &>(
        _DWORD *a1,
        HWND *a2,
        HWND *a3,
        struct IPrivilegedForegroundOperations **a4)
{
  void *v6; // eax
  int v7; // edi
  int v8; // eax
  void *v10; // [esp+14h] [ebp-14h] BYREF
  ShellExperienceHelpers::Internal::ProxyModalWindow *v11[3]; // [esp+18h] [ebp-10h] BYREF
  int v12; // [esp+24h] [ebp-4h]

  *a1 = 0;
  v12 = 0;
  v6 = operator new(0x44u);
  v10 = v6;
  v11[0] = (ShellExperienceHelpers::Internal::ProxyModalWindow *)v6;
  if ( v6 )
  {
    v8 = ShellExperienceHelpers::Internal::ProxyModalWindow::ProxyModalWindow((ShellExperienceHelpers::Internal::ProxyModalWindow *)v6);
    v11[0] = 0;
    LOBYTE(v12) = 2;
    Microsoft::WRL::ComPtr<ShellExperienceHelpers::Internal::ProxyModalWindow>::Attach(v8);
    v10 = 0;
    v7 = ShellExperienceHelpers::Internal::ProxyModalWindow::RuntimeClassInitialize(0, *a2, *a3, *a4);
    if ( v7 >= 0 )
    {
      Microsoft::WRL::ComPtr<ShellExperienceHelpers::Internal::ProxyModalWindow>::InternalAddRef(v11);
      *a1 = 0;
      v7 = 0;
    }
    LOBYTE(v12) = 0;
    Microsoft::WRL::ComPtr<ShellExperienceHelpers::Internal::ProxyModalWindow>::InternalRelease(v11);
  }
  else
  {
    v7 = -2147024882;
  }
  v12 = -1;
  Microsoft::WRL::Details::MakeAllocator<CSoftLandingExperienceManager>::~MakeAllocator<CSoftLandingExperienceManager>(&v10);
  return v7;
}
