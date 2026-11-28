/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00UITabletModeChangeListener@@UIApplicationViewChangeListener@@UIShellTargetingChangeNotification@@UITabletModePositionerManagerNotification@@@Details@WRL@Microsoft@@IAEJABU_GUID@@PAPAXPA_N@Z @ 0x100C46C3
 * Callers:
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithSite@@UIBackComponentService@@UIInAppBackHandlerNotifications@@UITabletModeChangeListener@@UIApplicationViewChangeListener@@UIShellTargetingChangeNotification@@UITabletModePositionerManagerNotification@@@Details@WRL@Microsoft@@UAGJABU_GUID@@PAPAX@Z @ 0x100C21E0 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0_ea_100C21E0.c)
 * Callees:
 *     <none>
 */

int __thiscall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,ITabletModeChangeListener,IApplicationViewChangeListener,IShellTargetingChangeNotification,ITabletModePositionerManagerNotification>::CanCastTo(
        char *this,
        _DWORD *a2,
        _DWORD *a3,
        int a4)
{
  if ( *a2 != -2030348378
    || a2[1] != *(_DWORD *)&_GUID_86fb57a6_3c81_4f40_a971_6280be4e526e.Data2
    || a2[2] != *(_DWORD *)_GUID_86fb57a6_3c81_4f40_a971_6280be4e526e.Data4
    || a2[3] != *(_DWORD *)&_GUID_86fb57a6_3c81_4f40_a971_6280be4e526e.Data4[4] )
  {
    this += 4;
    if ( *a2 != 1920966295
      || a2[1] != *(_DWORD *)&_GUID_727f9e97_76ee_497b_a942_b6371328485c.Data2
      || a2[2] != *(_DWORD *)_GUID_727f9e97_76ee_497b_a942_b6371328485c.Data4
      || a2[3] != *(_DWORD *)&_GUID_727f9e97_76ee_497b_a942_b6371328485c.Data4[4] )
    {
      this += 4;
      if ( *a2 != 739526881
        || a2[1] != *(_DWORD *)&_GUID_2c1448e1_7540_41b2_9b0d_188c012da2f1.Data2
        || a2[2] != *(_DWORD *)_GUID_2c1448e1_7540_41b2_9b0d_188c012da2f1.Data4
        || a2[3] != *(_DWORD *)&_GUID_2c1448e1_7540_41b2_9b0d_188c012da2f1.Data4[4] )
      {
        if ( *a2 != -1334129192
          || a2[1] != *(_DWORD *)&_GUID_b07acdd8_280b_4fe2_b920_95f945832a24.Data2
          || a2[2] != *(_DWORD *)_GUID_b07acdd8_280b_4fe2_b920_95f945832a24.Data4
          || a2[3] != *(_DWORD *)&_GUID_b07acdd8_280b_4fe2_b920_95f945832a24.Data4[4] )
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
