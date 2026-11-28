/*
 * XREFs of ?UnsubscribeFromServices@CImmersiveHotkeyNotification@@UAGJPAUIServiceProvider@@@Z @ 0x1027B3C0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationFrameWrapper@@@WRL@Microsoft@@IAEKXZ @ 0x100A19BE (-InternalRelease@-$ComPtr@UIApplicationFrameWrapper@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?GetSite@CWRLObjectWithGITSite@@UAGJABU_GUID@@PAPAX@Z @ 0x100C3150 (-GetSite@CWRLObjectWithGITSite@@UAGJABU_GUID@@PAPAX@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ @ 0x100C91AE (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

HRESULT __stdcall CImmersiveHotkeyNotification::UnsubscribeFromServices(
        CImmersiveHotkeyNotification *this,
        struct IServiceProvider *a2)
{
  HRESULT v2; // esi
  int v3; // eax
  int (__stdcall *v4)(RTL_SRWLOCK *, const struct _GUID *, void **); // esi
  RTL_SRWLOCK *v6; // [esp-Ch] [ebp-34h]
  void *ppvOut; // [esp+14h] [ebp-14h] BYREF
  IUnknown *punk[3]; // [esp+18h] [ebp-10h] BYREF
  int v9; // [esp+24h] [ebp-4h]

  v2 = 0;
  if ( *((_DWORD *)this + 15) )
  {
    ppvOut = 0;
    v9 = 1;
    v3 = *((_DWORD *)this - 5);
    punk[0] = 0;
    v4 = *(int (__stdcall **)(RTL_SRWLOCK *, const struct _GUID *, void **))(v3 + 16);
    v6 = (RTL_SRWLOCK *)((char *)this - 20);
    if ( v4 == CWRLObjectWithGITSite::GetSite )
      CWRLObjectWithGITSite::GetSite(v6, &_GUID_00000000_0000_0000_c000_000000000046, (void **)punk);
    else
      ((void (__thiscall *)(int (__stdcall *)(RTL_SRWLOCK *, const struct _GUID *, void **), RTL_SRWLOCK *, GUID *, IUnknown **))v4)(
        v4,
        v6,
        &_GUID_00000000_0000_0000_c000_000000000046,
        punk);
    v9 = 0;
    Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&ppvOut);
    v2 = IUnknown_QueryService(
           punk[0],
           &IID_IImmersiveWindowMessageService,
           &_GUID_bf8b6ede_2069_4010_a9e7_4480e24c01ca,
           &ppvOut);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((int *)punk);
    if ( v2 >= 0 )
    {
      v2 = (*(int (__thiscall **)(_DWORD, void *, _DWORD))(*(_DWORD *)ppvOut + 32))(
             *(_DWORD *)(*(_DWORD *)ppvOut + 32),
             ppvOut,
             *((_DWORD *)this + 15));
      *((_DWORD *)this + 15) = 0;
    }
    Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&ppvOut);
  }
  Microsoft::WRL::ComPtr<IApplicationFrameWrapper>::InternalRelease((int *)this + 17);
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)this + 16);
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)this + 19);
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)this + 18);
  Microsoft::WRL::ComPtr<IApplicationFrameWrapper>::InternalRelease((int *)this + 20);
  return v2;
}
