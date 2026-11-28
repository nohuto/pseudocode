/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00UIImmersiveMonitorNotificationService@@UIImmersiveShellComponent@@UIImmersiveMonitorManager@@UIImmersiveMonitorManagerInternal@@UIImmersiveShellHookNotification@@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIImmersiveWindowMessageNotification@@UIImmersiveSystemModeNotification@@UIImmersiveLauncherVisibilityListener@@@23@@Details@WRL@Microsoft@@IAEJABU_GUID@@PAPAXPA_N@Z @ 0x100C3EC0
 * Callers:
 *     ?QueryService@CImmersiveMonitor@@EAGJABU_GUID@@0PAPAX@Z @ 0x100C2A90 (-QueryService@CImmersiveMonitor@@EAGJABU_GUID@@0PAPAX@Z.c)
 *     ?GetSite@CWRLObjectWithGITSite@@UAGJABU_GUID@@PAPAX@Z @ 0x100C3150 (-GetSite@CWRLObjectWithGITSite@@UAGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryService@CImmersiveMonitorManager@@EAGJABU_GUID@@0PAPAX@Z @ 0x100C3690 (-QueryService@CImmersiveMonitorManager@@EAGJABU_GUID@@0PAPAX@Z.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@VCWRLObjectWithGITSite@@UIServiceProvider@@UIImmersiveMonitorNotificationService@@UIImmersiveShellComponent@@UIImmersiveMonitorManager@@UIImmersiveMonitorManagerInternal@@UIImmersiveShellHookNotification@@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIImmersiveWindowMessageNotification@@UIImmersiveSystemModeNotification@@UIImmersiveLauncherVisibilityListener@@@23@@Details@WRL@Microsoft@@UAGJABU_GUID@@PAPAX@Z @ 0x100C3AA0 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0_ea_100C3AA0.c)
 * Callees:
 *     ?InlineIsEqualGUID@@YGHABU_GUID@@0@Z @ 0x100C3D50 (-InlineIsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00UIImmersiveWindowMessageNotification@@UIImmersiveSystemModeNotification@@UIImmersiveLauncherVisibilityListener@@@Details@WRL@Microsoft@@IAEJABU_GUID@@PAPAXPA_N@Z @ 0x100C54C1 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00UIImmersive_ea_100C54C1.c)
 */

int __thiscall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveMonitorNotificationService,IImmersiveShellComponent,IImmersiveMonitorManager,IImmersiveMonitorManagerInternal,IImmersiveShellHookNotification,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotification,IImmersiveSystemModeNotification,IImmersiveLauncherVisibilityListener>>::CanCastTo(
        char *this,
        int *a2,
        _DWORD *a3,
        int a4)
{
  char *v4; // esi
  int v5; // edx
  _DWORD *v7; // ecx
  int v8; // ecx

  v4 = this;
  v5 = *a2;
  if ( *a2 != 2088386165
    || a2[1] != *(_DWORD *)&_GUID_7c7a3e75_4362_4d12_860d_68ee72909f83.Data2
    || a2[2] != *(_DWORD *)_GUID_7c7a3e75_4362_4d12_860d_68ee72909f83.Data4
    || a2[3] != *(_DWORD *)&_GUID_7c7a3e75_4362_4d12_860d_68ee72909f83.Data4[4] )
  {
    v4 = this + 4;
    if ( v5 != -428157847
      || a2[1] != *(_DWORD *)&_GUID_e67ad469_a445_4371_82a5_7a5cefa85fc4.Data2
      || a2[2] != *(_DWORD *)_GUID_e67ad469_a445_4371_82a5_7a5cefa85fc4.Data4
      || a2[3] != *(_DWORD *)&_GUID_e67ad469_a445_4371_82a5_7a5cefa85fc4.Data4[4] )
    {
      v4 = this + 8;
      if ( v5 != 1296834148
        || a2[1] != *(_DWORD *)&_GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2.Data2
        || a2[2] != *(_DWORD *)_GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2.Data4
        || a2[3] != *(_DWORD *)&_GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2.Data4[4] )
      {
        v4 = this + 12;
        if ( !InlineIsEqualGUID(a2, &_GUID_46d9e705_09a9_4418_8493_92f9f7ded1c0) )
        {
          v4 += 4;
          if ( !InlineIsEqualGUID(v7, &_GUID_4b25b8ee_6129_45e4_b527_f376f89c9c8c) )
            return Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveWindowMessageNotification,IImmersiveSystemModeNotification,IImmersiveLauncherVisibilityListener>::CanCastTo(
                     v4 + 4,
                     v8,
                     a3,
                     v8);
        }
      }
    }
  }
  *a3 = v4;
  return 0;
}
