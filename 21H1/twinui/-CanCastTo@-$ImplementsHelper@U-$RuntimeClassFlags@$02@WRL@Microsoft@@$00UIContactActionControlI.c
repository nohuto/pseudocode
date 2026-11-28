/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00UIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@U?$CloakedIid@UIObjectWithShellItem@@@23@@Details@WRL@Microsoft@@IAEJABU_GUID@@PAPAXPA_N@Z @ 0x10220393
 * Callers:
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00U?$ImplementsMarker@VCCustomPropertyProviderWithMapImpl@@@Details@23@UIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@U?$CloakedIid@UIObjectWithShellItem@@@23@@Details@WRL@Microsoft@@IAEJABU_GUID@@PAPAXPA_N@Z @ 0x10220341 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00U-$ImplementsMarker@VCC.c)
 * Callees:
 *     ?InlineIsEqualGUID@@YGHABU_GUID@@0@Z @ 0x100C3D50 (-InlineIsEqualGUID@@YGHABU_GUID@@0@Z.c)
 */

int __thiscall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem,Microsoft::WRL::CloakedIid<IObjectWithShellItem>>::CanCastTo(
        char *this,
        _DWORD *a2,
        _DWORD *a3,
        int a4)
{
  _DWORD *v5; // ecx

  if ( InlineIsEqualGUID(a2, &_GUID_1ce0548c_7a49_4cf4_8e2d_437c94b2e895) )
  {
    *a3 = this;
    return 0;
  }
  if ( InlineIsEqualGUID(v5, &_GUID_1d3db207_7ad5_4376_ad5b_56474fa7cc68) )
  {
    *a3 = this + 4;
    return 0;
  }
  return -2147467262;
}
