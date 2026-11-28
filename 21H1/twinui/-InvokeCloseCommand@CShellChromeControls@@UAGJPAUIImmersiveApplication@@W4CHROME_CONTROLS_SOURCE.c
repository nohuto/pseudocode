/*
 * XREFs of ?InvokeCloseCommand@CShellChromeControls@@UAGJPAUIImmersiveApplication@@W4CHROME_CONTROLS_SOURCE@@K@Z @ 0x100A1390
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIImmersiveAppCrusher@@@WRL@Microsoft@@IAEKXZ @ 0x100ABAFB (-InternalRelease@-$ComPtr@UIImmersiveAppCrusher@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?SiteUnk@CWRLObjectWithGITSite@@IAE?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ @ 0x100C5654 (-SiteUnk@CWRLObjectWithGITSite@@IAE-AV-$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ @ 0x100C91AE (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

void *__stdcall CShellChromeControls::InvokeCloseCommand(int a1, int a2, int a3, int a4)
{
  IUnknown **v4; // eax
  void *v5; // esi
  unsigned int v7; // [esp+0h] [ebp-Ch]
  void *v8; // [esp+4h] [ebp-8h] BYREF
  void *ppvOut; // [esp+8h] [ebp-4h] BYREF

  ppvOut = 0;
  Microsoft::WRL::ComPtr<IImmersiveAppCrusher>::InternalRelease(&ppvOut);
  v4 = (IUnknown **)CWRLObjectWithGITSite::SiteUnk(&v8);
  v5 = (void *)IUnknown_QueryService(*v4, &stru_100345CC, &_GUID_103231ae_04cb_4e5e_b63d_e3ce47cd0f0a, &ppvOut);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v8);
  if ( (int)v5 < 0
    || (v5 = (void *)(*(int (__thiscall **)(_DWORD, void *, int, int, int, _DWORD, int))(*(_DWORD *)ppvOut + 20))(
                       *(_DWORD *)(*(_DWORD *)ppvOut + 20),
                       ppvOut,
                       a2,
                       5,
                       6,
                       0,
                       a4),
        (int)v5 < 0) )
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\twinui\\chromecontrols\\lib\\chromecontrols.cpp",
      v5,
      v7,
      (const char *)v8,
      (int)ppvOut);
  }
  Microsoft::WRL::ComPtr<IImmersiveAppCrusher>::InternalRelease(&ppvOut);
  return v5;
}
