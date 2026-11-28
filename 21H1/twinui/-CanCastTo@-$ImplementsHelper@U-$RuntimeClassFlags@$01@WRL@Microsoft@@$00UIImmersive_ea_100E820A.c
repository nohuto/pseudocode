/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00UIImmersiveMonitorNotification@@UIApplicationViewChangeListener@@UIImmersiveShellHookNotification@@UIMultitaskingViewVisibilityNotification@@@Details@WRL@Microsoft@@IAEJABU_GUID@@PAPAXPA_N@Z @ 0x100E820A
 * Callers:
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithSite@@UICompactOverlayManager@@UIImmersiveMonitorNotification@@UIApplicationViewChangeListener@@UIImmersiveShellHookNotification@@UIMultitaskingViewVisibilityNotification@@@Details@WRL@Microsoft@@UAGJABU_GUID@@PAPAX@Z @ 0x100E8050 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0_ea_100E8050.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00UICompactOverlayManager@@UIImmersiveMonitorNotification@@UIApplicationViewChangeListener@@UIImmersiveShellHookNotification@@UIMultitaskingViewVisibilityNotification@@@Details@WRL@Microsoft@@IAEJABU_GUID@@PAPAXPA_N@Z @ 0x101E9741 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00UICompactOverlayManager.c)
 * Callees:
 *     <none>
 */

int __thiscall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveMonitorNotification,IApplicationViewChangeListener,IImmersiveShellHookNotification,IMultitaskingViewVisibilityNotification>::CanCastTo(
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
    if ( *a2 != 1920966295
      || a2[1] != *(_DWORD *)&_GUID_727f9e97_76ee_497b_a942_b6371328485c.Data2
      || a2[2] != *(_DWORD *)_GUID_727f9e97_76ee_497b_a942_b6371328485c.Data4
      || a2[3] != *(_DWORD *)&_GUID_727f9e97_76ee_497b_a942_b6371328485c.Data4[4] )
    {
      this += 4;
      if ( *a2 != 1260763374
        || a2[1] != *(_DWORD *)&_GUID_4b25b8ee_6129_45e4_b527_f376f89c9c8c.Data2
        || a2[2] != *(_DWORD *)_GUID_4b25b8ee_6129_45e4_b527_f376f89c9c8c.Data4
        || a2[3] != *(_DWORD *)&_GUID_4b25b8ee_6129_45e4_b527_f376f89c9c8c.Data4[4] )
      {
        if ( *a2 != -979731908
          || a2[1] != *(_DWORD *)&_GUID_c59a7a3c_0676_4526_8192_5d0bf9b89b95.Data2
          || a2[2] != *(_DWORD *)_GUID_c59a7a3c_0676_4526_8192_5d0bf9b89b95.Data4
          || a2[3] != *(_DWORD *)&_GUID_c59a7a3c_0676_4526_8192_5d0bf9b89b95.Data4[4] )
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
