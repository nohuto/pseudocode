/*
 * XREFs of ?InvokeMinimizeCommand@CShellChromeControls@@UAGJPAUIImmersiveApplication@@W4CHROME_CONTROLS_SOURCE@@@Z @ 0x100D75E0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIImmersiveAppCrusher@@@WRL@Microsoft@@IAEKXZ @ 0x100ABAFB (-InternalRelease@-$ComPtr@UIImmersiveAppCrusher@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?SiteUnk@CWRLObjectWithGITSite@@IAE?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ @ 0x100C5654 (-SiteUnk@CWRLObjectWithGITSite@@IAE-AV-$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ @ 0x100C91AE (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

void *__stdcall CShellChromeControls::InvokeMinimizeCommand(int a1, int a2, int a3)
{
  void **v3; // eax
  void *v4; // esi
  void **v6; // eax
  unsigned int v7; // [esp+0h] [ebp-1Ch]
  const char *v8; // [esp+4h] [ebp-18h]
  void *v9; // [esp+8h] [ebp-14h] BYREF
  int v10; // [esp+Ch] [ebp-10h] BYREF
  void *v11; // [esp+10h] [ebp-Ch] BYREF
  void *ppvOut; // [esp+14h] [ebp-8h] BYREF
  void *v13; // [esp+18h] [ebp-4h] BYREF

  ppvOut = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppvOut);
  v3 = CWRLObjectWithGITSite::SiteUnk((RTL_SRWLOCK *)(a1 - 68), &v11);
  v4 = (void *)IUnknown_QueryService(
                 (IUnknown *)*v3,
                 (const GUID *const)&SID_FullScreenManager,
                 &_GUID_f0093591_bfa3_471f_b9f0_f17f8a979c6d,
                 &ppvOut);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((int *)&v11);
  if ( (int)v4 < 0
    || (v4 = (void *)(*(int (__thiscall **)(_DWORD, void *, int, int *))(*(_DWORD *)ppvOut + 32))(
                       *(_DWORD *)(*(_DWORD *)ppvOut + 32),
                       ppvOut,
                       a2,
                       &v10),
        (int)v4 < 0) )
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\twinui\\chromecontrols\\lib\\chromecontrols.cpp",
      v4,
      v7,
      v8,
      (int)v9);
  }
  else if ( v10 )
  {
    v13 = 0;
    Microsoft::WRL::ComPtr<IImmersiveAppCrusher>::InternalRelease((int *)&v13);
    v6 = CWRLObjectWithGITSite::SiteUnk((RTL_SRWLOCK *)(a1 - 68), &v9);
    v4 = (void *)IUnknown_QueryService(
                   (IUnknown *)*v6,
                   &stru_100345CC,
                   &_GUID_103231ae_04cb_4e5e_b63d_e3ce47cd0f0a,
                   &v13);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((int *)&v9);
    if ( (int)v4 < 0
      || (v4 = (void *)(*(int (__thiscall **)(_DWORD, void *, int, int))(*(_DWORD *)v13 + 28))(
                         *(_DWORD *)(*(_DWORD *)v13 + 28),
                         v13,
                         a2,
                         1),
          (int)v4 < 0) )
    {
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"shell\\twinui\\chromecontrols\\lib\\chromecontrols.cpp",
        v4,
        v7,
        v8,
        (int)v9);
    }
    Microsoft::WRL::ComPtr<IImmersiveAppCrusher>::InternalRelease((int *)&v13);
  }
  else
  {
    v4 = 0;
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppvOut);
  return v4;
}
