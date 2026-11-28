/*
 * XREFs of ?CanCastTo@?$ChainInterfaces@UIImmersiveBackstackManagerPriv@@UIImmersiveBackstackManager@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@WRL@Microsoft@@IAEJABU_GUID@@PAPAX@Z @ 0x100C434D
 * Callers:
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithSite@@U?$ChainInterfaces@UIImmersiveBackstackManagerPriv@@UIImmersiveBackstackManager@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@UIImmersiveBackstackSettings@@UIImmersiveApplicationNotification@@UIAppSwitcherNotification@@@Details@WRL@Microsoft@@UAGJABU_GUID@@PAPAX@Z @ 0x100C2100 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0_ea_100C2100.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$0A@U?$ImplementsMarker@VCImmersiveShellComponentWithSite@@@Details@23@U?$ChainInterfaces@UIImmersiveBackstackManagerPriv@@UIImmersiveBackstackManager@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@UIImmersiveBackstackSettings@@UIImmersiveApplicationNotification@@UIAppSwitcherNotification@@@Details@WRL@Microsoft@@IAEJABU_GUID@@PAPAXPA_N@Z @ 0x101D4EA7 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$0A@U-$Impleme_ea_101D4EA7.c)
 * Callees:
 *     <none>
 */

int __thiscall Microsoft::WRL::ChainInterfaces<IImmersiveBackstackManagerPriv,IImmersiveBackstackManager,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::CanCastTo(
        void *this,
        _DWORD *a2,
        _DWORD *a3)
{
  if ( (*a2 != -964290082
     || a2[1] != *(_DWORD *)&_GUID_c68619de_d7bf_4586_aa6c_02f2177708e9.Data2
     || a2[2] != *(_DWORD *)_GUID_c68619de_d7bf_4586_aa6c_02f2177708e9.Data4
     || a2[3] != *(_DWORD *)&_GUID_c68619de_d7bf_4586_aa6c_02f2177708e9.Data4[4])
    && (*a2 != -605415891
     || a2[1] != *(_DWORD *)&_GUID_dbea162d_04e8_460f_8a0b_4a431715d9a3.Data2
     || a2[2] != *(_DWORD *)_GUID_dbea162d_04e8_460f_8a0b_4a431715d9a3.Data4
     || a2[3] != *(_DWORD *)&_GUID_dbea162d_04e8_460f_8a0b_4a431715d9a3.Data4[4]) )
  {
    return -2147467262;
  }
  *a3 = this;
  return 0;
}
