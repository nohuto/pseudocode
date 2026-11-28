/*
 * XREFs of ??0?$ReentrancyGuard@$00@detail@XWinRT@@QAE@JPCJ@Z @ 0x1021A90D
 * Callers:
 *     ?Clear@?$Vector@PAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@U?$DefaultEqualityPredicate@PAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@2Collections@Foundation@5@U?$DefaultLifetimeTraits@PAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@2785@U?$VectorOptions@PAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@$00$00$0A@@2785@@Internal@Collections@Foundation@Windows@@UAGJXZ @ 0x1021B8E0 (-Clear@-$Vector@PAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@U-$Defa.c)
 *     ?InsertAtInternal@?$Vector@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@U?$DefaultEqualityPredicate@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@2Collections@Foundation@5@U?$DefaultLifetimeTraits@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@2785@U?$VectorOptions@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@$00$00$0A@@2785@@Internal@Collections@Foundation@Windows@@AAEJIPAUIContactActionControl@2Contacts@ApplicationModel@5@_N@Z @ 0x1021CB89 (-InsertAtInternal@-$Vector@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@.c)
 *     ?RemoveAtInternal@?$Vector@PAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@U?$DefaultEqualityPredicate@PAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@2Collections@Foundation@5@U?$DefaultLifetimeTraits@PAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@2785@U?$VectorOptions@PAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@$00$00$0A@@2785@@Internal@Collections@Foundation@Windows@@AAEJI_N@Z @ 0x1021D435 (-RemoveAtInternal@-$Vector@PAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windo.c)
 *     ?ReplaceAll@?$Vector@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@U?$DefaultEqualityPredicate@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@2Collections@Foundation@5@U?$DefaultLifetimeTraits@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@2785@U?$VectorOptions@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@$00$00$0A@@2785@@Internal@Collections@Foundation@Windows@@UAGJIPAPAUIContactActionControl@2Contacts@ApplicationModel@5@@Z @ 0x1021D620 (-ReplaceAll@-$Vector@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@U-$Def.c)
 *     ?SetAt@?$Vector@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@U?$DefaultEqualityPredicate@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@2Collections@Foundation@5@U?$DefaultLifetimeTraits@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@2785@U?$VectorOptions@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@$00$00$0A@@2785@@Internal@Collections@Foundation@Windows@@UAGJIPAUIContactActionControl@2Contacts@ApplicationModel@5@@Z @ 0x1021D910 (-SetAt@-$Vector@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@U-$DefaultE.c)
 *     ?InsertAtInternal@?$Vector@PAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@U?$DefaultEqualityPredicate@PAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@2Collections@Foundation@5@U?$DefaultLifetimeTraits@PAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@2785@U?$VectorOptions@PAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@$00$00$0A@@2785@@Internal@Collections@Foundation@Windows@@AAEJIPAUIContactActionControlItem@2Contacts@ApplicationModel@5@_N@Z @ 0x102265F9 (-InsertAtInternal@-$Vector@PAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windo.c)
 *     ?ReplaceAll@?$Vector@PAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@U?$DefaultEqualityPredicate@PAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@2Collections@Foundation@5@U?$DefaultLifetimeTraits@PAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@2785@U?$VectorOptions@PAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@$00$00$0A@@2785@@Internal@Collections@Foundation@Windows@@UAGJIPAPAUIContactActionControlItem@2Contacts@ApplicationModel@5@@Z @ 0x10226A70 (-ReplaceAll@-$Vector@PAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@U-.c)
 *     ?SetAt@?$Vector@PAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@U?$DefaultEqualityPredicate@PAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@2Collections@Foundation@5@U?$DefaultLifetimeTraits@PAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@2785@U?$VectorOptions@PAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@$00$00$0A@@2785@@Internal@Collections@Foundation@Windows@@UAGJIPAUIContactActionControlItem@2Contacts@ApplicationModel@5@@Z @ 0x10226DD0 (-SetAt@-$Vector@PAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@U-$Defa.c)
 * Callees:
 *     <none>
 */

_DWORD *__thiscall XWinRT::detail::ReentrancyGuard<1>::ReentrancyGuard<1>(_DWORD *this, int a2, _DWORD *a3)
{
  *this = -2147483627;
  this[1] = 0;
  if ( !*a3 )
  {
    *this = 0;
    if ( a2 > 0 )
    {
      this[1] = a3;
      *a3 = 1;
    }
  }
  return this;
}
