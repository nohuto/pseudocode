/*
 * XREFs of ?CanCastTo@?$ChainInterfaces@UISwitchThumbnailDeviceManager@@UIDCompBatcher@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@WRL@Microsoft@@IAEJABU_GUID@@PAPAX@Z @ 0x100FB078
 * Callers:
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithSite@@U?$ChainInterfaces@UISwitchThumbnailDeviceManager@@UIDCompBatcher@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@@Details@WRL@Microsoft@@UAGJABU_GUID@@PAPAX@Z @ 0x100FA230 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0_ea_100FA230.c)
 * Callees:
 *     <none>
 */

int __thiscall Microsoft::WRL::ChainInterfaces<ISwitchThumbnailDeviceManager,IDCompBatcher,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::CanCastTo(
        void *this,
        _DWORD *a2,
        _DWORD *a3)
{
  if ( (*a2 != -1064376004
     || a2[1] != *(_DWORD *)&_GUID_c08ee93c_e5a6_46f2_bdac_416ef1731a41.Data2
     || a2[2] != *(_DWORD *)_GUID_c08ee93c_e5a6_46f2_bdac_416ef1731a41.Data4
     || a2[3] != *(_DWORD *)&_GUID_c08ee93c_e5a6_46f2_bdac_416ef1731a41.Data4[4])
    && (*a2 != -1933193631
     || a2[1] != *(_DWORD *)&_GUID_8cc5ce61_276e_45aa_b54f_2d02d032d0f7.Data2
     || a2[2] != *(_DWORD *)_GUID_8cc5ce61_276e_45aa_b54f_2d02d032d0f7.Data4
     || a2[3] != *(_DWORD *)&_GUID_8cc5ce61_276e_45aa_b54f_2d02d032d0f7.Data4[4]) )
  {
    return -2147467262;
  }
  *a3 = this;
  return 0;
}
