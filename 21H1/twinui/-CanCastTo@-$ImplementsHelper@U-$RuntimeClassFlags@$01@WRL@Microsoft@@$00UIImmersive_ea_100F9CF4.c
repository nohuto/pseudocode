/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00UIImmersiveShellHookNotification@@UIImmersiveMonitorNotification@@V?$VirtualDesktopNotificationBase@UIVirtualDesktopNotification@@@@UIDesktopVisibilityChangesNotification@@@Details@WRL@Microsoft@@IAEJABU_GUID@@PAPAXPA_N@Z @ 0x100F9CF4
 * Callers:
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithSite@@U?$ChainInterfaces@UIGlobalRudeWindowManagerPriv@@UIGlobalRudeWindowManager@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@UIImmersiveShellHookNotification@@UIImmersiveMonitorNotification@@V?$VirtualDesktopNotificationBase@UIVirtualDesktopNotification@@@@UIDesktopVisibilityChangesNotification@@@Details@WRL@Microsoft@@UAGJABU_GUID@@PAPAX@Z @ 0x100F9970 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0_ea_100F9970.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$0A@U?$ImplementsMarker@VCImmersiveShellComponentWithSite@@@Details@23@U?$ChainInterfaces@UIGlobalRudeWindowManagerPriv@@UIGlobalRudeWindowManager@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@UIImmersiveShellHookNotification@@UIImmersiveMonitorNotification@@V?$VirtualDesktopNotificationBase@UIVirtualDesktopNotification@@@@UIDesktopVisibilityChangesNotification@@@Details@WRL@Microsoft@@IAEJABU_GUID@@PAPAXPA_N@Z @ 0x10349925 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$0A@U-$Impleme_ea_10349925.c)
 * Callees:
 *     <none>
 */

int __thiscall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveShellHookNotification,IImmersiveMonitorNotification,VirtualDesktopNotificationBase<IVirtualDesktopNotification>,IDesktopVisibilityChangesNotification>::CanCastTo(
        char *this,
        _DWORD *a2,
        _DWORD *a3,
        int a4)
{
  if ( *a2 != 1260763374
    || a2[1] != *(_DWORD *)&_GUID_4b25b8ee_6129_45e4_b527_f376f89c9c8c.Data2
    || a2[2] != *(_DWORD *)_GUID_4b25b8ee_6129_45e4_b527_f376f89c9c8c.Data4
    || a2[3] != *(_DWORD *)&_GUID_4b25b8ee_6129_45e4_b527_f376f89c9c8c.Data4[4] )
  {
    this += 4;
    if ( *a2 != -1811144131
      || a2[1] != *(_DWORD *)&_GUID_940c223d_5bdc_49db_968c_e4f3ef9b9270.Data2
      || a2[2] != *(_DWORD *)_GUID_940c223d_5bdc_49db_968c_e4f3ef9b9270.Data4
      || a2[3] != *(_DWORD *)&_GUID_940c223d_5bdc_49db_968c_e4f3ef9b9270.Data4[4] )
    {
      this += 4;
      if ( *a2 != -1049021620
        || a2[1] != *(_DWORD *)&_GUID_c179334c_4295_40d3_bea1_c654d965605a.Data2
        || a2[2] != *(_DWORD *)_GUID_c179334c_4295_40d3_bea1_c654d965605a.Data4
        || a2[3] != *(_DWORD *)&_GUID_c179334c_4295_40d3_bea1_c654d965605a.Data4[4] )
      {
        if ( *a2 != -62834430
          || a2[1] != *(_DWORD *)&_GUID_fc413902_2a24_4522_ad1f_2d27c0ffee84.Data2
          || a2[2] != *(_DWORD *)_GUID_fc413902_2a24_4522_ad1f_2d27c0ffee84.Data4
          || a2[3] != *(_DWORD *)&_GUID_fc413902_2a24_4522_ad1f_2d27c0ffee84.Data4[4] )
        {
          return -2147467262;
        }
        this += 4;
      }
    }
  }
  *a3 = this;
  return 0;
}
