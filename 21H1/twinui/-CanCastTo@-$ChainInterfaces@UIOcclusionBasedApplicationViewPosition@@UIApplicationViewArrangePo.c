/*
 * XREFs of ?CanCastTo@?$ChainInterfaces@UIOcclusionBasedApplicationViewPosition@@UIApplicationViewArrangePosition@@UIApplicationViewPosition@@VNil@Details@WRL@Microsoft@@V4567@V4567@V4567@V4567@V4567@V4567@@WRL@Microsoft@@IAEJABU_GUID@@PAPAX@Z @ 0x1022A4C1
 * Callers:
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$0A@U?$ImplementsMarker@VCCommonApplicationViewOcclusionPositionImpl@@@Details@23@VFtmBase@23@@Details@WRL@Microsoft@@IAEJABU_GUID@@PAPAXPA_N@Z @ 0x1022A537 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$0A@U-$Impleme_ea_1022A537.c)
 * Callees:
 *     ?InlineIsEqualGUID@@YGHABU_GUID@@0@Z @ 0x100C3D50 (-InlineIsEqualGUID@@YGHABU_GUID@@0@Z.c)
 */

int __thiscall Microsoft::WRL::ChainInterfaces<IOcclusionBasedApplicationViewPosition,IApplicationViewArrangePosition,IApplicationViewPosition,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::CanCastTo(
        void *this,
        _DWORD *a2,
        _DWORD *a3)
{
  _DWORD *v4; // ecx
  _DWORD *v5; // ecx

  if ( !InlineIsEqualGUID(a2, &_GUID_a2d5db46_2d5e_4f51_b7b2_5c713b7b9aa1)
    && !InlineIsEqualGUID(v4, &_GUID_3fc0257d_21c2_4ad3_8fb0_fd481cd204e2)
    && !InlineIsEqualGUID(v5, &_GUID_f9b8d4b3_64da_447c_b1ba_68861510eed6) )
  {
    return -2147467262;
  }
  *a3 = this;
  return 0;
}
