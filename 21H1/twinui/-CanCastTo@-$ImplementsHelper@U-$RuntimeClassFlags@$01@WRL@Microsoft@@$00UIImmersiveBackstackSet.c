/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00UIImmersiveBackstackSettings@@UIImmersiveApplicationNotification@@UIAppSwitcherNotification@@@Details@WRL@Microsoft@@IAEJABU_GUID@@PAPAXPA_N@Z @ 0x1011072B
 * Callers:
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithSite@@U?$ChainInterfaces@UIImmersiveBackstackManagerPriv@@UIImmersiveBackstackManager@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@UIImmersiveBackstackSettings@@UIImmersiveApplicationNotification@@UIAppSwitcherNotification@@@Details@WRL@Microsoft@@UAGJABU_GUID@@PAPAX@Z @ 0x100C2100 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0_ea_100C2100.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$0A@U?$ImplementsMarker@VCImmersiveShellComponentWithSite@@@Details@23@U?$ChainInterfaces@UIImmersiveBackstackManagerPriv@@UIImmersiveBackstackManager@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@UIImmersiveBackstackSettings@@UIImmersiveApplicationNotification@@UIAppSwitcherNotification@@@Details@WRL@Microsoft@@IAEJABU_GUID@@PAPAXPA_N@Z @ 0x101D4EA7 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$0A@U-$Impleme_ea_101D4EA7.c)
 * Callees:
 *     <none>
 */

int __thiscall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveBackstackSettings,IImmersiveApplicationNotification,IAppSwitcherNotification>::CanCastTo(
        char *this,
        _DWORD *a2,
        _DWORD *a3,
        int a4)
{
  if ( *a2 != -1926674048
    || a2[1] != *(_DWORD *)&_GUID_8d294980_9ce1_42ac_8f77_11fa93d47324.Data2
    || a2[2] != *(_DWORD *)_GUID_8d294980_9ce1_42ac_8f77_11fa93d47324.Data4
    || a2[3] != *(_DWORD *)&_GUID_8d294980_9ce1_42ac_8f77_11fa93d47324.Data4[4] )
  {
    this += 4;
    if ( *a2 != -499699522
      || a2[1] != *(_DWORD *)&_GUID_e23730be_13f1_4f0b_88ab_76d5e3beb5b7.Data2
      || a2[2] != *(_DWORD *)_GUID_e23730be_13f1_4f0b_88ab_76d5e3beb5b7.Data4
      || a2[3] != *(_DWORD *)&_GUID_e23730be_13f1_4f0b_88ab_76d5e3beb5b7.Data4[4] )
    {
      if ( *a2 != 1639578286
        || a2[1] != *(_DWORD *)&_GUID_61b9faae_6abc_4c4b_9bdf_77c52e795bf6.Data2
        || a2[2] != *(_DWORD *)_GUID_61b9faae_6abc_4c4b_9bdf_77c52e795bf6.Data4
        || a2[3] != *(_DWORD *)&_GUID_61b9faae_6abc_4c4b_9bdf_77c52e795bf6.Data4[4] )
      {
        return -2147467262;
      }
      this += 4;
    }
  }
  *a3 = this;
  return 0;
}
