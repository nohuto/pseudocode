/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$0A@UIQueryWithLinguisticAlternatives@@UIDetachableAlternatives@@@Details@WRL@Microsoft@@IAEJABU_GUID@@PAPAXPA_N@Z @ 0x69BDBE22
 * Callers:
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIQueryWithLinguisticAlternatives@@UIDetachableAlternatives@@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KGJPAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIQueryWithLinguisticAlternatives@@UIDetachableAlternatives@@@123@ABU_GUID@@PAPAX@Z @ 0x69BDB5B8 (--$AsIID@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIQueryWithLingu.c)
 * Callees:
 *     _InlineIsEqualGUID@8 @ 0x6993A8F0 (_InlineIsEqualGUID@8.c)
 */

int __thiscall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,IQueryWithLinguisticAlternatives,IDetachableAlternatives>::CanCastTo(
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
