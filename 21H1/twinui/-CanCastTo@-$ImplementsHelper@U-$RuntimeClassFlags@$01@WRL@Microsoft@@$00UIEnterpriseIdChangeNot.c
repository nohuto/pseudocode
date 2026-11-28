/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00UIEnterpriseIdChangeNotificationProvider@@UIPopupCommandHandler@@@Details@WRL@Microsoft@@IAEJABU_GUID@@PAPAXPA_N@Z @ 0x100FB269
 * Callers:
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithGITSite@@UIEDPNotificationHost@@UIEnterpriseIdChangeNotificationProvider@@UIPopupCommandHandler@@@Details@WRL@Microsoft@@UAGJABU_GUID@@PAPAX@Z @ 0x100FA860 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0_ea_100FA860.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00UIEDPNotificationHost@@UIEnterpriseIdChangeNotificationProvider@@UIPopupCommandHandler@@@Details@WRL@Microsoft@@IAEJABU_GUID@@PAPAXPA_N@Z @ 0x10355BC3 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00UIEDPNotificationHost@@.c)
 * Callees:
 *     <none>
 */

int __thiscall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IEnterpriseIdChangeNotificationProvider,IPopupCommandHandler>::CanCastTo(
        char *this,
        _DWORD *a2,
        _DWORD *a3,
        int a4)
{
  if ( *a2 != -123287668
    || a2[1] != *(_DWORD *)&_GUID_f8a6c78c_9f19_4417_aaf5_c9807f8aee4f.Data2
    || a2[2] != *(_DWORD *)_GUID_f8a6c78c_9f19_4417_aaf5_c9807f8aee4f.Data4
    || a2[3] != *(_DWORD *)&_GUID_f8a6c78c_9f19_4417_aaf5_c9807f8aee4f.Data4[4] )
  {
    if ( *a2 != 1302534674
      || a2[1] != *(_DWORD *)&_GUID_4da31a12_cc32_49bc_b2cc_060dbcf2bafc.Data2
      || a2[2] != *(_DWORD *)_GUID_4da31a12_cc32_49bc_b2cc_060dbcf2bafc.Data4
      || a2[3] != *(_DWORD *)&_GUID_4da31a12_cc32_49bc_b2cc_060dbcf2bafc.Data4[4] )
    {
      return -2147467262;
    }
    this += 4;
  }
  *a3 = this;
  return 0;
}
