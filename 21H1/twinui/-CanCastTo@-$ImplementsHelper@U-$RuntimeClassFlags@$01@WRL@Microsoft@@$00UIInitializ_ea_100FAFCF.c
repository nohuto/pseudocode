/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00UIInitializeTrustedComponentForegroundControl@@UIWindowManagementEvents@@@Details@WRL@Microsoft@@IAEJABU_GUID@@PAPAXPA_N@Z @ 0x100FAFCF
 * Callers:
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithSite@@UIInitializeTrustedComponentForegroundControl@@UIWindowManagementEvents@@@Details@WRL@Microsoft@@UAGJABU_GUID@@PAPAX@Z @ 0x100F9F10 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0_ea_100F9F10.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$0A@U?$ImplementsMarker@VCImmersiveShellComponentWithSite@@@Details@23@UIInitializeTrustedComponentForegroundControl@@UIWindowManagementEvents@@@Details@WRL@Microsoft@@IAEJABU_GUID@@PAPAXPA_N@Z @ 0x103BBF21 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$0A@U-$Impleme_ea_103BBF21.c)
 * Callees:
 *     <none>
 */

int __thiscall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IInitializeTrustedComponentForegroundControl,IWindowManagementEvents>::CanCastTo(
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
    if ( *a2 != 1169795434
      || a2[1] != *(_DWORD *)&_GUID_45b9a96a_a75e_486a_be8f_12055bb1d55c.Data2
      || a2[2] != *(_DWORD *)_GUID_45b9a96a_a75e_486a_be8f_12055bb1d55c.Data4
      || a2[3] != *(_DWORD *)&_GUID_45b9a96a_a75e_486a_be8f_12055bb1d55c.Data4[4] )
    {
      return -2147467262;
    }
    this += 4;
  }
  *a3 = this;
  return 0;
}
