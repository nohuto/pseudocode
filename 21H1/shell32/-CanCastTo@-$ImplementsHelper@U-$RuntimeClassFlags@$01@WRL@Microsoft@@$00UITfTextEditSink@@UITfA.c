/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00UITfTextEditSink@@UITfActiveLanguageProfileNotifySink@@@Details@WRL@Microsoft@@IAEJABU_GUID@@PAPAXPA_N@Z @ 0x69BDBDAA
 * Callers:
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$0A@UILinguisticAlternativeGenerator@@UITfTextEditSink@@UITfActiveLanguageProfileNotifySink@@@Details@WRL@Microsoft@@IAEJABU_GUID@@PAPAXPA_N@Z @ 0x69BDBDEE (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$0A@UILinguisticAlternativ.c)
 * Callees:
 *     _InlineIsEqualGUID@8 @ 0x6993A8F0 (_InlineIsEqualGUID@8.c)
 */

int __thiscall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,ITfTextEditSink,ITfActiveLanguageProfileNotifySink>::CanCastTo(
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
