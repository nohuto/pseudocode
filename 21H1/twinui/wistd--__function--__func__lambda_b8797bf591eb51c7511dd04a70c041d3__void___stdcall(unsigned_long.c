/*
 * XREFs of wistd::__function::__func__lambda_b8797bf591eb51c7511dd04a70c041d3__void___stdcall(unsigned_long_const_&)_::operator() @ 0x1009EF70
 * Callers:
 *     ??R?$function@$$A6GXABK@Z@wistd@@QBEXABK@Z @ 0x1009EF0D (--R-$function@$$A6GXABK@Z@wistd@@QBEXABK@Z.c)
 * Callees:
 *     CreationThreadDispatcher::RunAsync__lambda_42f15488b3bcac4c38290197ef209f02___ @ 0x1009F035 (CreationThreadDispatcher--RunAsync__lambda_42f15488b3bcac4c38290197ef209f02___.c)
 *     ?InternalAddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithSite@@UIImmersiveShellHookNotification@@U?$ChainInterfaces@UIImmersiveMonitorNotificationSync@@UIImmersiveMonitorNotification@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@UIImmersiveSystemModeNotification@@UIImmersiveLayoutChanges@@UIFullScreenPositionerNotification@@UIRudeWindowManagerEvents@@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIEdgeUiManager@@UIEdgeUiManagerInternal@@UIEdgeUiInputCallback@@UITabletModeChangeListener@@@23@@Details@WRL@Microsoft@@IAEKXZ @ 0x1023383D (-InternalAddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0_ea_1023383D.c)
 */

int __thiscall wistd::__function::__func__lambda_b8797bf591eb51c7511dd04a70c041d3__void___stdcall_unsigned_long_const____::operator()(
        _DWORD *this,
        _DWORD *a2)
{
  char v2; // bl
  int v3; // ecx
  int v5; // [esp-8h] [ebp-14h]

  v2 = *a2 != 0;
  v3 = this[1];
  v5 = v3;
  if ( v3 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite,IImmersiveShellHookNotification,Microsoft::WRL::ChainInterfaces<IImmersiveMonitorNotificationSync,IImmersiveMonitorNotification,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IImmersiveSystemModeNotification,IImmersiveLayoutChanges,IFullScreenPositionerNotification,IRudeWindowManagerEvents,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IEdgeUiManager,IEdgeUiManagerInternal,IEdgeUiInputCallback,ITabletModeChangeListener>>::InternalAddRef(
      v3,
      this);
  return CreationThreadDispatcher::RunAsync__lambda_42f15488b3bcac4c38290197ef209f02___(v3, v5, v2);
}
