/*
 * XREFs of ?CanCastTo@?$ChainInterfaces@UIGlobalRudeWindowManagerPriv@@UIGlobalRudeWindowManager@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@WRL@Microsoft@@IAEJABU_GUID@@PAPAX@Z @ 0x100F9CA3
 * Callers:
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithSite@@U?$ChainInterfaces@UIGlobalRudeWindowManagerPriv@@UIGlobalRudeWindowManager@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@UIImmersiveShellHookNotification@@UIImmersiveMonitorNotification@@V?$VirtualDesktopNotificationBase@UIVirtualDesktopNotification@@@@UIDesktopVisibilityChangesNotification@@@Details@WRL@Microsoft@@UAGJABU_GUID@@PAPAX@Z @ 0x100F9970 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0_ea_100F9970.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$0A@U?$ImplementsMarker@VCImmersiveShellComponentWithSite@@@Details@23@U?$ChainInterfaces@UIGlobalRudeWindowManagerPriv@@UIGlobalRudeWindowManager@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@UIImmersiveShellHookNotification@@UIImmersiveMonitorNotification@@V?$VirtualDesktopNotificationBase@UIVirtualDesktopNotification@@@@UIDesktopVisibilityChangesNotification@@@Details@WRL@Microsoft@@IAEJABU_GUID@@PAPAXPA_N@Z @ 0x10349925 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$0A@U-$Impleme_ea_10349925.c)
 * Callees:
 *     <none>
 */

int __thiscall Microsoft::WRL::ChainInterfaces<IGlobalRudeWindowManagerPriv,IGlobalRudeWindowManager,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::CanCastTo(
        void *this,
        _DWORD *a2,
        _DWORD *a3)
{
  if ( (*a2 != 1573596686
     || a2[1] != *(_DWORD *)&_GUID_5dcb2e0e_e35f_418a_9a50_87adfeb1bfc9.Data2
     || a2[2] != *(_DWORD *)_GUID_5dcb2e0e_e35f_418a_9a50_87adfeb1bfc9.Data4
     || a2[3] != *(_DWORD *)&_GUID_5dcb2e0e_e35f_418a_9a50_87adfeb1bfc9.Data4[4])
    && (*a2 != -847620629
     || a2[1] != *(_DWORD *)&_GUID_cd7a55eb_4c97_4cdc_9163_fc1b0219e13a.Data2
     || a2[2] != *(_DWORD *)_GUID_cd7a55eb_4c97_4cdc_9163_fc1b0219e13a.Data4
     || a2[3] != *(_DWORD *)&_GUID_cd7a55eb_4c97_4cdc_9163_fc1b0219e13a.Data4[4]) )
  {
    return -2147467262;
  }
  *a3 = this;
  return 0;
}
