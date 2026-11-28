/*
 * XREFs of ?ResizeStorage@?$Vector@PAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@U?$DefaultEqualityPredicate@PAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@2Collections@Foundation@5@U?$DefaultLifetimeTraits@PAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@2785@U?$VectorOptions@PAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@$00$00$0A@@2785@@Internal@Collections@Foundation@Windows@@AAEJI@Z @ 0x1021D7D8
 * Callers:
 *     ?InsertAtInternal@?$Vector@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@U?$DefaultEqualityPredicate@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@2Collections@Foundation@5@U?$DefaultLifetimeTraits@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@2785@U?$VectorOptions@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@$00$00$0A@@2785@@Internal@Collections@Foundation@Windows@@AAEJIPAUIContactActionControl@2Contacts@ApplicationModel@5@_N@Z @ 0x1021CB89 (-InsertAtInternal@-$Vector@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@.c)
 *     ?RemoveAtInternal@?$Vector@PAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@U?$DefaultEqualityPredicate@PAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@2Collections@Foundation@5@U?$DefaultLifetimeTraits@PAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@2785@U?$VectorOptions@PAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@$00$00$0A@@2785@@Internal@Collections@Foundation@Windows@@AAEJI_N@Z @ 0x1021D435 (-RemoveAtInternal@-$Vector@PAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windo.c)
 *     ?InsertAtInternal@?$Vector@PAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@U?$DefaultEqualityPredicate@PAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@2Collections@Foundation@5@U?$DefaultLifetimeTraits@PAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@2785@U?$VectorOptions@PAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@$00$00$0A@@2785@@Internal@Collections@Foundation@Windows@@AAEJIPAUIContactActionControlItem@2Contacts@ApplicationModel@5@_N@Z @ 0x102265F9 (-InsertAtInternal@-$Vector@PAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windo.c)
 * Callees:
 *     _malloc @ 0x1012690B (_malloc.c)
 */

int __thiscall Windows::Foundation::Collections::Internal::Vector<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *>,Windows::Foundation::Collections::Internal::VectorOptions<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *,1,1,0>>::ResizeStorage(
        int this,
        int a2)
{
  int v3; // esi
  void *v4; // eax
  size_t v6; // [esp-4h] [ebp-10h]

  v3 = 0;
  LODWORD(v6) = 8 * a2;
  if ( *(_DWORD *)(this + 56) )
    v4 = _realloc(*(void **)(this + 56), v6);
  else
    v4 = malloc(v6);
  if ( !v4 )
    return -2147024882;
  *(_DWORD *)(this + 56) = v4;
  *(_DWORD *)(this + 48) = a2;
  return v3;
}
