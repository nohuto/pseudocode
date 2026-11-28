/*
 * XREFs of ?ResizeStorage@?$Vector@PAUIItemCommand@Storage@Internal@Windows@@U?$DefaultEqualityPredicate@PAUIItemCommand@Storage@Internal@Windows@@@3Collections@Foundation@4@U?$DefaultLifetimeTraits@PAUIItemCommand@Storage@Internal@Windows@@@3674@U?$DefaultVectorOptions@PAUIItemCommand@Storage@Internal@Windows@@@3674@@Internal@Collections@Foundation@Windows@@AAEJI@Z @ 0x69C592C5
 * Callers:
 *     ?InsertAtInternal@?$Vector@PAUIItemCommand@Storage@Internal@Windows@@U?$DefaultEqualityPredicate@PAUIItemCommand@Storage@Internal@Windows@@@3Collections@Foundation@4@U?$DefaultLifetimeTraits@PAUIItemCommand@Storage@Internal@Windows@@@3674@U?$DefaultVectorOptions@PAUIItemCommand@Storage@Internal@Windows@@@3674@@Internal@Collections@Foundation@Windows@@AAEJIPAUIItemCommand@Storage@25@_N@Z @ 0x69C58A19 (-InsertAtInternal@-$Vector@PAUIItemCommand@Storage@Internal@Windows@@U-$DefaultEqualityPredicate.c)
 *     ?RemoveAtInternal@?$Vector@PAUIItemCommand@Storage@Internal@Windows@@U?$DefaultEqualityPredicate@PAUIItemCommand@Storage@Internal@Windows@@@3Collections@Foundation@4@U?$DefaultLifetimeTraits@PAUIItemCommand@Storage@Internal@Windows@@@3674@U?$DefaultVectorOptions@PAUIItemCommand@Storage@Internal@Windows@@@3674@@Internal@Collections@Foundation@Windows@@AAEJI_N@Z @ 0x69C59025 (-RemoveAtInternal@-$Vector@PAUIItemCommand@Storage@Internal@Windows@@U-$DefaultEqualityPredicate.c)
 * Callees:
 *     <none>
 */

int __thiscall Windows::Foundation::Collections::Internal::Vector<Windows::Internal::Storage::IItemCommand *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Internal::Storage::IItemCommand *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Internal::Storage::IItemCommand *>,Windows::Foundation::Collections::Internal::DefaultVectorOptions<Windows::Internal::Storage::IItemCommand *>>::ResizeStorage(
        _DWORD *this,
        int a2)
{
  int v3; // esi
  void *v4; // eax
  size_t v6; // [esp-4h] [ebp-10h]

  v3 = 0;
  LODWORD(v6) = 4 * a2;
  if ( this[8] )
    v4 = (void *)__o_realloc(this[8], v6);
  else
    v4 = _malloc(v6);
  if ( !v4 )
    return -2147024882;
  this[8] = v4;
  this[6] = a2;
  return v3;
}
