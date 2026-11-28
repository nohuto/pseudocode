/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00UIImmersiveMonitorNotification@@UIAppSwitcherNotification@@UIImmersiveApplicationNotification@@@Details@WRL@Microsoft@@IAEJABU_GUID@@PAPAXPA_N@Z @ 0x100C429D
 * Callers:
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@VCImmersiveShellComponentWithGITSite@@UIProjectionManager@@UIImmersiveMonitorNotification@@UIAppSwitcherNotification@@UIImmersiveApplicationNotification@@@Details@WRL@Microsoft@@UAGJABU_GUID@@PAPAX@Z @ 0x100C2590 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0_ea_100C2590.c)
 * Callees:
 *     <none>
 */

int __thiscall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveMonitorNotification,IAppSwitcherNotification,IImmersiveApplicationNotification>::CanCastTo(
        char *this,
        _DWORD *a2,
        _DWORD *a3,
        int a4)
{
  if ( *a2 == -1811144131
    && a2[1] == *(_DWORD *)&_GUID_940c223d_5bdc_49db_968c_e4f3ef9b9270.Data2
    && a2[2] == *(_DWORD *)_GUID_940c223d_5bdc_49db_968c_e4f3ef9b9270.Data4
    && a2[3] == *(_DWORD *)&_GUID_940c223d_5bdc_49db_968c_e4f3ef9b9270.Data4[4] )
  {
    goto LABEL_8;
  }
  this += 4;
  if ( *a2 == 1639578286
    && a2[1] == *(_DWORD *)&_GUID_61b9faae_6abc_4c4b_9bdf_77c52e795bf6.Data2
    && a2[2] == *(_DWORD *)_GUID_61b9faae_6abc_4c4b_9bdf_77c52e795bf6.Data4
    && a2[3] == *(_DWORD *)&_GUID_61b9faae_6abc_4c4b_9bdf_77c52e795bf6.Data4[4] )
  {
    goto LABEL_8;
  }
  if ( *a2 == -499699522
    && a2[1] == *(_DWORD *)&_GUID_e23730be_13f1_4f0b_88ab_76d5e3beb5b7.Data2
    && a2[2] == *(_DWORD *)_GUID_e23730be_13f1_4f0b_88ab_76d5e3beb5b7.Data4
    && a2[3] == *(_DWORD *)&_GUID_e23730be_13f1_4f0b_88ab_76d5e3beb5b7.Data4[4] )
  {
    this += 4;
LABEL_8:
    *a3 = this;
    return 0;
  }
  return -2147467262;
}
