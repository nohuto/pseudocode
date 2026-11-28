/*
 * XREFs of ?RemoveObjectAt@CAgileEnumerableObjectCollection@@UAGJI@Z @ 0x10265050
 * Callers:
 *     <none>
 * Callees:
 *     ?RemoveAtInternal@?$Vector@PAUIUnknown@@U?$DefaultEqualityPredicate@PAUIUnknown@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PAUIUnknown@@@3456@U?$VectorOptions@PAUIUnknown@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@AAEJI_N@Z @ 0x10262535 (-RemoveAtInternal@-$Vector@PAUIUnknown@@U-$DefaultEqualityPredicate@PAUIUnknown@@@Internal@Colle.c)
 */

int __stdcall CAgileEnumerableObjectCollection::RemoveObjectAt(RTL_SRWLOCK **this, char *a2)
{
  return Windows::Foundation::Collections::Internal::Vector<IUnknown *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IUnknown *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IUnknown *>,Windows::Foundation::Collections::Internal::VectorOptions<IUnknown *,0,1,0>>::RemoveAtInternal(
           this[7],
           a2,
           0);
}
