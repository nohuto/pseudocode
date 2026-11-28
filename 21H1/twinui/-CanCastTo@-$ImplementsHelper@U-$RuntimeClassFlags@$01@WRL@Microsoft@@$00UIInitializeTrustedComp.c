/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00UIInitializeTrustedComponentForegroundControl@@UISnapComponent@@UIPriviledgedPositioner@@UIWindowManagementArrangementEvents@@@Details@WRL@Microsoft@@IAEJABU_GUID@@PAPAXPA_N@Z @ 0x100F9803
 * Callers:
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithSite@@UIInitializeTrustedComponentForegroundControl@@UISnapComponent@@UIPriviledgedPositioner@@UIWindowManagementArrangementEvents@@@Details@WRL@Microsoft@@UAGJABU_GUID@@PAPAX@Z @ 0x100F98C0 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0_ea_100F98C0.c)
 * Callees:
 *     <none>
 */

int __thiscall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IInitializeTrustedComponentForegroundControl,ISnapComponent,IPriviledgedPositioner,IWindowManagementArrangementEvents>::CanCastTo(
        char *this,
        _DWORD *a2,
        _DWORD *a3,
        int a4)
{
  if ( *a2 != 1609546638
    || a2[1] != *(_DWORD *)&_GUID_5fefbb8e_82c3_4ec4_93a0_05c4b9fcd4cd.Data2
    || a2[2] != *(_DWORD *)_GUID_5fefbb8e_82c3_4ec4_93a0_05c4b9fcd4cd.Data4
    || a2[3] != *(_DWORD *)&_GUID_5fefbb8e_82c3_4ec4_93a0_05c4b9fcd4cd.Data4[4] )
  {
    this += 4;
    if ( *a2 != 1093201853
      || a2[1] != *(_DWORD *)&_GUID_4128efbd_072b_4d9c_ad0f_37a7e12dd9ab.Data2
      || a2[2] != *(_DWORD *)_GUID_4128efbd_072b_4d9c_ad0f_37a7e12dd9ab.Data4
      || a2[3] != *(_DWORD *)&_GUID_4128efbd_072b_4d9c_ad0f_37a7e12dd9ab.Data4[4] )
    {
      this += 4;
      if ( *a2 != 46419135
        || a2[1] != *(_DWORD *)&_GUID_02c44cbf_3831_4038_af3a_ddf1ada2f4b6.Data2
        || a2[2] != *(_DWORD *)_GUID_02c44cbf_3831_4038_af3a_ddf1ada2f4b6.Data4
        || a2[3] != *(_DWORD *)&_GUID_02c44cbf_3831_4038_af3a_ddf1ada2f4b6.Data4[4] )
      {
        if ( *a2 != -1515857231
          || a2[1] != *(_DWORD *)&_GUID_a5a5dab1_15cb_4e67_8f79_3e2712231db9.Data2
          || a2[2] != *(_DWORD *)_GUID_a5a5dab1_15cb_4e67_8f79_3e2712231db9.Data4
          || a2[3] != *(_DWORD *)&_GUID_a5a5dab1_15cb_4e67_8f79_3e2712231db9.Data4[4] )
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
