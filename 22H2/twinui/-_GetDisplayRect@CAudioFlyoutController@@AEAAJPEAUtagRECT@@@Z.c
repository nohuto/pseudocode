/*
 * XREFs of ?_GetDisplayRect@CAudioFlyoutController@@AEAAJPEAUtagRECT@@@Z @ 0x1803DB3A0
 * Callers:
 *     ?_EnsureFlyout@CAudioFlyoutController@@AEAAJXZ @ 0x1803DB2E0 (-_EnsureFlyout@CAudioFlyoutController@@AEAAJXZ.c)
 *     ?_OnScaleChange@CAudioFlyoutController@@AEAAXXZ @ 0x1803DB464 (-_OnScaleChange@CAudioFlyoutController@@AEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180014D44 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800E5AB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAudioFlyoutController::_GetDisplayRect(IUnknown **this, struct tagRECT *a2)
{
  HRESULT v4; // ebx
  void *v5; // rbx
  __int64 v7; // [rsp+50h] [rbp+20h] BYREF
  void *ppvOut; // [rsp+60h] [rbp+30h] BYREF
  __int64 v9; // [rsp+68h] [rbp+38h] BYREF

  ppvOut = 0LL;
  v7 = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppvOut);
  v4 = IUnknown_QueryService(
         this[2],
         (const GUID *const)&SID_IImmersiveMonitorService,
         &GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2,
         &ppvOut);
  if ( v4 >= 0 )
  {
    v9 = 0LL;
    v5 = ppvOut;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v7);
    v4 = (*(__int64 (__fastcall **)(void *, __int64 *, GUID *, GUID *, __int64 *))(*(_QWORD *)v5 + 96LL))(
           v5,
           &v9,
           &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
           &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
           &v7);
    if ( v4 >= 0 )
      v4 = (*(__int64 (__fastcall **)(__int64, struct tagRECT *))(*(_QWORD *)v7 + 72LL))(v7, a2);
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v7);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppvOut);
  return (unsigned int)v4;
}
