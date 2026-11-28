/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00UIImmersiveWindowMessageNotification@@UIEdgeUiDeviceManager@@UIEdgeUiDeviceManagerInternal@@@Details@WRL@Microsoft@@IAEJABU_GUID@@PAPAXPA_N@Z @ 0x100FB1E9
 * Callers:
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithSite@@UIImmersiveWindowMessageNotification@@UIEdgeUiDeviceManager@@UIEdgeUiDeviceManagerInternal@@@Details@WRL@Microsoft@@UAGJABU_GUID@@PAPAX@Z @ 0x100FA6D0 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0_ea_100FA6D0.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$0A@U?$ImplementsMarker@VCImmersiveShellComponentWithSite@@@Details@23@UIImmersiveWindowMessageNotification@@UIEdgeUiDeviceManager@@UIEdgeUiDeviceManagerInternal@@@Details@WRL@Microsoft@@IAEJABU_GUID@@PAPAXPA_N@Z @ 0x102324B0 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$0A@U-$Impleme_ea_102324B0.c)
 * Callees:
 *     <none>
 */

int __thiscall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveWindowMessageNotification,IEdgeUiDeviceManager,IEdgeUiDeviceManagerInternal>::CanCastTo(
        char *this,
        _DWORD *a2,
        _DWORD *a3,
        int a4)
{
  if ( *a2 != -189734543
    || a2[1] != *(_DWORD *)&_GUID_f4b0e171_08a9_413c_b179_71d7602d8ef0.Data2
    || a2[2] != *(_DWORD *)_GUID_f4b0e171_08a9_413c_b179_71d7602d8ef0.Data4
    || a2[3] != *(_DWORD *)&_GUID_f4b0e171_08a9_413c_b179_71d7602d8ef0.Data4[4] )
  {
    this += 4;
    if ( *a2 != -1294703542
      || a2[1] != *(_DWORD *)&_GUID_b2d4644a_a026_4dde_81be_fb471fc419e8.Data2
      || a2[2] != *(_DWORD *)_GUID_b2d4644a_a026_4dde_81be_fb471fc419e8.Data4
      || a2[3] != *(_DWORD *)&_GUID_b2d4644a_a026_4dde_81be_fb471fc419e8.Data4[4] )
    {
      if ( *a2 != -1895508232
        || a2[1] != *(_DWORD *)&_GUID_8f04d6f8_d21b_4799_8c20_f4fd3377f249.Data2
        || a2[2] != *(_DWORD *)_GUID_8f04d6f8_d21b_4799_8c20_f4fd3377f249.Data4
        || a2[3] != *(_DWORD *)&_GUID_8f04d6f8_d21b_4799_8c20_f4fd3377f249.Data4[4] )
      {
        return -2147467262;
      }
      this += 4;
    }
  }
  *a3 = this;
  return 0;
}
