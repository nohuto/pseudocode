/*
 * XREFs of ?_GetDisplayRect@CAudioFlyoutController@@AAEJPAUtagRECT@@@Z @ 0x103B7513
 * Callers:
 *     ?_EnsureFlyout@CAudioFlyoutController@@AAEJXZ @ 0x103B747A (-_EnsureFlyout@CAudioFlyoutController@@AAEJXZ.c)
 *     ?_OnScaleChange@CAudioFlyoutController@@AAEXXZ @ 0x103B75B1 (-_OnScaleChange@CAudioFlyoutController@@AAEXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

HRESULT __thiscall CAudioFlyoutController::_GetDisplayRect(IUnknown **this, struct tagRECT *a2)
{
  HRESULT v3; // esi
  void *v4; // edi
  _DWORD v6[2]; // [esp+8h] [ebp-10h] BYREF
  void *ppvOut; // [esp+10h] [ebp-8h] BYREF
  int v8; // [esp+14h] [ebp-4h] BYREF

  ppvOut = 0;
  v8 = 0;
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&ppvOut);
  v3 = IUnknown_QueryService(
         this[2],
         (const GUID *const)&SID_IImmersiveMonitorService,
         &_GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2,
         &ppvOut);
  if ( v3 >= 0 )
  {
    v6[0] = 0;
    v6[1] = 0;
    v4 = ppvOut;
    Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(&v8);
    v3 = (*(int (__thiscall **)(_DWORD, void *, _DWORD *, GUID *, GUID *, int *))(*(_DWORD *)v4 + 48))(
           *(_DWORD *)(*(_DWORD *)v4 + 48),
           v4,
           v6,
           &_GUID_880b26f8_9197_43d0_8045_8702d0d72000,
           &_GUID_880b26f8_9197_43d0_8045_8702d0d72000,
           &v8);
    if ( v3 >= 0 )
      v3 = (*(int (__thiscall **)(_DWORD, int, struct tagRECT *))(*(_DWORD *)v8 + 36))(
             *(_DWORD *)(*(_DWORD *)v8 + 36),
             v8,
             a2);
  }
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(&v8);
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&ppvOut);
  return v3;
}
