/*
 * XREFs of wistd::function_void___stdcall(unsigned_long_const_&)_::function_void___stdcall(unsigned_long_const_&)___lambda_b8797bf591eb51c7511dd04a70c041d3__void_ @ 0x100EC8E4
 * Callers:
 *     ?_SubscribeToWNF@CEdgeUiManager@@AAEJXZ @ 0x100EB809 (-_SubscribeToWNF@CEdgeUiManager@@AAEJXZ.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithSite@@UIImmersiveShellHookNotification@@U?$ChainInterfaces@UIImmersiveMonitorNotificationSync@@UIImmersiveMonitorNotification@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@UIImmersiveSystemModeNotification@@UIImmersiveLayoutChanges@@UIFullScreenPositionerNotification@@UIRudeWindowManagerEvents@@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIEdgeUiManager@@UIEdgeUiManagerInternal@@UIEdgeUiInputCallback@@UITabletModeChangeListener@@@23@@Details@WRL@Microsoft@@UAGKXZ @ 0x100C9310 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImm_ea_100C9310.c)
 */

_DWORD *__thiscall wistd::function_void___stdcall_unsigned_long_const____::function_void___stdcall_unsigned_long_const______lambda_b8797bf591eb51c7511dd04a70c041d3__void_(
        _DWORD *this,
        int a2)
{
  _DWORD *v3; // edx
  int *v4; // ecx
  int v5; // eax

  v3 = this + 2;
  v4 = this + 3;
  *v3 = &off_10001B84;
  *v4 = 0;
  v5 = a2;
  if ( v4 != &a2 )
  {
    *v4 = a2;
    v5 = 0;
  }
  this[16] = v3;
  if ( v5 )
  {
    a2 = 0;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite,IImmersiveShellHookNotification,Microsoft::WRL::ChainInterfaces<IImmersiveMonitorNotificationSync,IImmersiveMonitorNotification,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IImmersiveSystemModeNotification,IImmersiveLayoutChanges,IFullScreenPositionerNotification,IRudeWindowManagerEvents,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IEdgeUiManager,IEdgeUiManagerInternal,IEdgeUiInputCallback,ITabletModeChangeListener>>::Release(v5);
  }
  return this;
}
