/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00UIWeakReferenceSource@@U?$IIterable@PAUIItemCommand@Storage@Internal@Windows@@@Collections@Foundation@Windows@@@Details@WRL@Microsoft@@IAEJABU_GUID@@PAPAXPA_N@Z @ 0x69C57B98
 * Callers:
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$0A@U?$IVector@PAUIItemCommand@Storage@Internal@Windows@@@Collections@Foundation@Windows@@UIWeakReferenceSource@@U?$IIterable@PAUIItemCommand@Storage@Internal@Windows@@@567@@Details@WRL@Microsoft@@IAEJABU_GUID@@PAPAXPA_N@Z @ 0x69C57C10 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$0A@U-$IVector@PAUIItemCom.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$0A@U?$IVectorView@PAUIItemCommand@Storage@Internal@Windows@@@Collections@Foundation@Windows@@UIWeakReferenceSource@@U?$IIterable@PAUIItemCommand@Storage@Internal@Windows@@@567@@Details@WRL@Microsoft@@IAEJABU_GUID@@PAPAXPA_N@Z @ 0x69C57C44 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$0A@U-$IVectorView@PAUIIte.c)
 * Callees:
 *     _InlineIsEqualGUID@8 @ 0x6993A8F0 (_InlineIsEqualGUID@8.c)
 */

int __thiscall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,Windows::Foundation::Collections::IIterable<Windows::Internal::Storage::IItemCommand *>>::CanCastTo(
        char *this,
        int a2,
        _DWORD *a3,
        int a4)
{
  const GUID *v6; // [esp+0h] [ebp-4h]
  const GUID *v7; // [esp+0h] [ebp-4h]
  const GUID *savedregs; // [esp+4h] [ebp+0h]
  const GUID *savedregsa; // [esp+4h] [ebp+0h]

  if ( InlineIsEqualGUID(v6, savedregs) )
  {
    *a3 = this;
    return 0;
  }
  if ( InlineIsEqualGUID(v7, savedregsa) )
  {
    *a3 = this + 4;
    return 0;
  }
  return -2147467262;
}
