/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00UIExtensionListItemInternal@@UIObjectWithPropertyStore@@@Details@WRL@Microsoft@@IAEJABU_GUID@@PAPAXPA_N@Z @ 0x103DAAC0
 * Callers:
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$0A@UIExtensionListItem@@UIExtensionListItemInternal@@UIObjectWithPropertyStore@@@Details@WRL@Microsoft@@IAEJABU_GUID@@PAPAXPA_N@Z @ 0x103DAB38 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$0A@UIExtensionListItem@@U.c)
 * Callees:
 *     ?InlineIsEqualGUID@@YGHABU_GUID@@0@Z @ 0x100C3D50 (-InlineIsEqualGUID@@YGHABU_GUID@@0@Z.c)
 */

int __thiscall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IExtensionListItemInternal,IObjectWithPropertyStore>::CanCastTo(
        char *this,
        _DWORD *a2,
        _DWORD *a3,
        int a4)
{
  _DWORD *v5; // ecx

  if ( InlineIsEqualGUID(a2, &_GUID_9d6d06d7_227e_44d9_a7a8_04e0119577a5) )
  {
    *a3 = this;
    return 0;
  }
  if ( InlineIsEqualGUID(v5, &_GUID_7c9d26b6_c493_49b3_b66a_80bef106286b) )
  {
    *a3 = this + 4;
    return 0;
  }
  return -2147467262;
}
