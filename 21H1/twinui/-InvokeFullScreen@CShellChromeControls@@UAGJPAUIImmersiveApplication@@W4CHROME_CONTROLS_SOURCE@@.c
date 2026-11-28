/*
 * XREFs of ?InvokeFullScreen@CShellChromeControls@@UAGJPAUIImmersiveApplication@@W4CHROME_CONTROLS_SOURCE@@@Z @ 0x101E83E0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?SiteUnk@CWRLObjectWithGITSite@@IAE?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ @ 0x100C5654 (-SiteUnk@CWRLObjectWithGITSite@@IAE-AV-$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ @ 0x100C91AE (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

void *__stdcall CShellChromeControls::InvokeFullScreen(int a1, int a2, int a3)
{
  void **v3; // eax
  void *v4; // esi
  int v5; // edx
  unsigned int v7; // [esp+0h] [ebp-Ch]
  void *v8; // [esp+4h] [ebp-8h] BYREF
  void *ppvOut; // [esp+8h] [ebp-4h] BYREF
  int retaddr; // [esp+10h] [ebp+4h]

  ppvOut = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppvOut);
  v3 = CWRLObjectWithGITSite::SiteUnk((RTL_SRWLOCK *)(a1 - 68), &v8);
  v4 = (void *)IUnknown_QueryService(
                 (IUnknown *)*v3,
                 (const GUID *const)&SID_FullScreenManager,
                 &_GUID_f0093591_bfa3_471f_b9f0_f17f8a979c6d,
                 &ppvOut);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((int *)&v8);
  if ( (int)v4 >= 0 )
  {
    v4 = (void *)(*(int (__thiscall **)(_DWORD, void *, int, int, int))(*(_DWORD *)ppvOut + 24))(
                   *(_DWORD *)(*(_DWORD *)ppvOut + 24),
                   ppvOut,
                   a2,
                   1,
                   1);
    if ( (int)v4 >= 0 )
    {
      v4 = 0;
      goto LABEL_7;
    }
    v5 = 194;
  }
  else
  {
    v5 = 186;
  }
  wil::details::in1diag3::Return_Hr(
    v5,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\chromecontrols\\lib\\chromecontrols.cpp",
    v4,
    v7,
    (const char *)v8,
    (int)ppvOut);
LABEL_7:
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppvOut);
  return v4;
}
