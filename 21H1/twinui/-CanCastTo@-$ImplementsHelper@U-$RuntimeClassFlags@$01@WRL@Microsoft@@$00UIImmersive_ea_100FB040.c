/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00UIImmersiveMonitorNotification@@UIAccessibilityDockingServiceInternal@@UIImmersiveShellHookNotification@@@Details@WRL@Microsoft@@IAEJABU_GUID@@PAPAXPA_N@Z @ 0x100FB040
 * Callers:
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithSite@@UIImmersiveLayoutClient@@UIImmersiveMonitorNotification@@UIAccessibilityDockingServiceInternal@@UIImmersiveShellHookNotification@@@Details@WRL@Microsoft@@UAGJABU_GUID@@PAPAX@Z @ 0x100FA5F0 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0_ea_100FA5F0.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00UIImmersiveLayoutClient@@UIImmersiveMonitorNotification@@UIAccessibilityDockingServiceInternal@@UIImmersiveShellHookNotification@@@Details@WRL@Microsoft@@IAEJABU_GUID@@PAPAXPA_N@Z @ 0x1019F081 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00UIImmersiveLayoutClient.c)
 * Callees:
 *     <none>
 */

int __thiscall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveMonitorNotification,IAccessibilityDockingServiceInternal,IImmersiveShellHookNotification>::CanCastTo(
        char *this,
        _DWORD *a2,
        _DWORD *a3,
        int a4)
{
  if ( *a2 != -1811144131
    || a2[1] != *(_DWORD *)&_GUID_940c223d_5bdc_49db_968c_e4f3ef9b9270.Data2
    || a2[2] != *(_DWORD *)_GUID_940c223d_5bdc_49db_968c_e4f3ef9b9270.Data4
    || a2[3] != *(_DWORD *)&_GUID_940c223d_5bdc_49db_968c_e4f3ef9b9270.Data4[4] )
  {
    this += 4;
    if ( *a2 != 1831175933
      || a2[1] != *(_DWORD *)&_GUID_6d2586fd_5559_4747_9a8f_28031d259eca.Data2
      || a2[2] != *(_DWORD *)_GUID_6d2586fd_5559_4747_9a8f_28031d259eca.Data4
      || a2[3] != *(_DWORD *)&_GUID_6d2586fd_5559_4747_9a8f_28031d259eca.Data4[4] )
    {
      if ( *a2 != 1260763374
        || a2[1] != *(_DWORD *)&_GUID_4b25b8ee_6129_45e4_b527_f376f89c9c8c.Data2
        || a2[2] != *(_DWORD *)_GUID_4b25b8ee_6129_45e4_b527_f376f89c9c8c.Data4
        || a2[3] != *(_DWORD *)&_GUID_4b25b8ee_6129_45e4_b527_f376f89c9c8c.Data4[4] )
      {
        return -2147467262;
      }
      this += 4;
    }
  }
  *a3 = this;
  return 0;
}
