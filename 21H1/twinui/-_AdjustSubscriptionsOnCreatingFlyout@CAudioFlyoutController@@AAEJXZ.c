/*
 * XREFs of ?_AdjustSubscriptionsOnCreatingFlyout@CAudioFlyoutController@@AAEJXZ @ 0x103B7358
 * Callers:
 *     ?_EnsureFlyout@CAudioFlyoutController@@AAEJXZ @ 0x103B747A (-_EnsureFlyout@CAudioFlyoutController@@AAEJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIImmersiveShellHookService@@@WRL@Microsoft@@IAEKXZ @ 0x1011EC57 (-InternalRelease@-$ComPtr@UIImmersiveShellHookService@@@WRL@Microsoft@@IAEKXZ.c)
 */

HRESULT __thiscall CAudioFlyoutController::_AdjustSubscriptionsOnCreatingFlyout(CAudioFlyoutController *this)
{
  int v2; // esi
  HRESULT v3; // esi
  void *ppvOut; // [esp+Ch] [ebp-Ch] BYREF
  void *v6; // [esp+10h] [ebp-8h] BYREF
  void *v7; // [esp+14h] [ebp-4h] BYREF

  ppvOut = 0;
  v2 = *((_DWORD *)this + 19);
  *((_DWORD *)this + 19) = 0;
  Microsoft::WRL::ComPtr<IImmersiveShellHookService>::InternalRelease((int *)&ppvOut);
  if ( IUnknown_QueryService(
         *((IUnknown **)this + 2),
         (const GUID *const)&SID_ImmersiveShellHookService,
         &_GUID_914d9b3a_5e53_4e14_bbba_46062acb35a4,
         &ppvOut) >= 0 )
    (*(void (__thiscall **)(_DWORD, void *, int))(*(_DWORD *)ppvOut + 16))(
      *(_DWORD *)(*(_DWORD *)ppvOut + 16),
      ppvOut,
      v2);
  v6 = 0;
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&v6);
  v3 = IUnknown_QueryService(
         *((IUnknown **)this + 2),
         (const GUID *const)&SID_IImmersiveMonitorService,
         &_GUID_7c7a3e75_4362_4d12_860d_68ee72909f83,
         &v6);
  if ( v3 >= 0 )
  {
    v3 = (*(int (__thiscall **)(_DWORD, void *, char *, char *))(*(_DWORD *)v6 + 12))(
           *(_DWORD *)(*(_DWORD *)v6 + 12),
           v6,
           (char *)this + 44,
           (char *)this + 72);
    if ( v3 >= 0 )
    {
      v7 = 0;
      Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&v7);
      v3 = IUnknown_QueryService(
             *((IUnknown **)this + 2),
             &IID_IImmersiveWindowMessageService,
             &_GUID_bf8b6ede_2069_4010_a9e7_4480e24c01ca,
             &v7);
      if ( v3 >= 0 )
      {
        v3 = (*(int (__thiscall **)(_DWORD, void *, int, char *, char *))(*(_DWORD *)v7 + 12))(
               *(_DWORD *)(*(_DWORD *)v7 + 12),
               v7,
               26,
               (char *)this + 52,
               (char *)this + 80);
        if ( v3 >= 0 )
          v3 = (*(int (__thiscall **)(_DWORD, void *, int, char *, char *))(*(_DWORD *)v7 + 12))(
                 *(_DWORD *)(*(_DWORD *)v7 + 12),
                 v7,
                 794,
                 (char *)this + 52,
                 (char *)this + 84);
      }
      Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&v7);
    }
  }
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&v6);
  Microsoft::WRL::ComPtr<IImmersiveShellHookService>::InternalRelease((int *)&ppvOut);
  return v3;
}
