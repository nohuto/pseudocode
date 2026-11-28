/*
 * XREFs of ?AddObject@CAgileEnumerableObjectCollection@@UAGJPAUIUnknown@@@Z @ 0x10263E00
 * Callers:
 *     <none>
 * Callees:
 *     ?InsertAtInternal@?$Vector@PAUIUnknown@@U?$DefaultEqualityPredicate@PAUIUnknown@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PAUIUnknown@@@3456@U?$VectorOptions@PAUIUnknown@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@AAEJIPAUIUnknown@@_N@Z @ 0x10264CA9 (-InsertAtInternal@-$Vector@PAUIUnknown@@U-$DefaultEqualityPredicate@PAUIUnknown@@@Internal@Colle.c)
 */

int __stdcall CAgileEnumerableObjectCollection::AddObject(CAgileEnumerableObjectCollection *this, struct IUnknown *a2)
{
  return Windows::Foundation::Collections::Internal::Vector<IUnknown *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IUnknown *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IUnknown *>,Windows::Foundation::Collections::Internal::VectorOptions<IUnknown *,0,1,0>>::InsertAtInternal(
           0,
           (char)a2,
           1);
}
