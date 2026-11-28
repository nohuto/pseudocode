/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00UIImmersiveApplicationNotification@@UIApplicationViewChangeListener@@UIImmersiveWindowMessageNotification@@UIImmersiveSessionIdleNotification@@@Details@WRL@Microsoft@@IAEJABU_GUID@@PAPAXPA_N@Z @ 0x100C3FA9
 * Callers:
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIBroadcastDVRComponent@@UIBroadcastDVRCommand@@VCImmersiveShellComponentWithGITSite@@UIImmersiveApplicationNotification@@UIApplicationViewChangeListener@@UIImmersiveWindowMessageNotification@@UIImmersiveSessionIdleNotification@@@23@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIImmersiveShellHookNotification@@UIGameBarWatchDogCallback@@UIPrivilegedOperationsConsumer@@UIGameFocusNotificationService@@VFtmBase@23@@23@@Details@WRL@Microsoft@@UAGJABU_GUID@@PAPAX@Z @ 0x100C29A0 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U-$Impleme.c)
 * Callees:
 *     <none>
 */

int __thiscall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveApplicationNotification,IApplicationViewChangeListener,IImmersiveWindowMessageNotification,IImmersiveSessionIdleNotification>::CanCastTo(
        char *this,
        _DWORD *a2,
        _DWORD *a3,
        int a4)
{
  if ( *a2 == -499699522
    && a2[1] == *(_DWORD *)&_GUID_e23730be_13f1_4f0b_88ab_76d5e3beb5b7.Data2
    && a2[2] == *(_DWORD *)_GUID_e23730be_13f1_4f0b_88ab_76d5e3beb5b7.Data4
    && a2[3] == *(_DWORD *)&_GUID_e23730be_13f1_4f0b_88ab_76d5e3beb5b7.Data4[4] )
  {
    goto LABEL_5;
  }
  this += 4;
  if ( *a2 == 1920966295
    && a2[1] == *(_DWORD *)&_GUID_727f9e97_76ee_497b_a942_b6371328485c.Data2
    && a2[2] == *(_DWORD *)_GUID_727f9e97_76ee_497b_a942_b6371328485c.Data4
    && a2[3] == *(_DWORD *)&_GUID_727f9e97_76ee_497b_a942_b6371328485c.Data4[4] )
  {
    goto LABEL_5;
  }
  this += 4;
  if ( *a2 == -189734543
    && a2[1] == *(_DWORD *)&_GUID_f4b0e171_08a9_413c_b179_71d7602d8ef0.Data2
    && a2[2] == *(_DWORD *)_GUID_f4b0e171_08a9_413c_b179_71d7602d8ef0.Data4
    && a2[3] == *(_DWORD *)&_GUID_f4b0e171_08a9_413c_b179_71d7602d8ef0.Data4[4] )
  {
    goto LABEL_5;
  }
  if ( *a2 == -1738762077
    && a2[1] == *(_DWORD *)&_GUID_985c98a3_21f6_4585_9e13_f708cb0de4f2.Data2
    && a2[2] == *(_DWORD *)_GUID_985c98a3_21f6_4585_9e13_f708cb0de4f2.Data4
    && a2[3] == *(_DWORD *)&_GUID_985c98a3_21f6_4585_9e13_f708cb0de4f2.Data4[4] )
  {
    this += 4;
LABEL_5:
    *a3 = this;
    return 0;
  }
  return -2147467262;
}
