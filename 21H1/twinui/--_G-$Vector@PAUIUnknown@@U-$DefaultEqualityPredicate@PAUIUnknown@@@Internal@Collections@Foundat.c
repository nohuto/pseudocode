/*
 * XREFs of ??_G?$Vector@PAUIUnknown@@U?$DefaultEqualityPredicate@PAUIUnknown@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PAUIUnknown@@@3456@U?$VectorOptions@PAUIUnknown@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@MAEPAXI@Z @ 0x10263C70
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$Vector@PAUIUnknown@@U?$DefaultEqualityPredicate@PAUIUnknown@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PAUIUnknown@@@3456@U?$VectorOptions@PAUIUnknown@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@MAE@XZ @ 0x10263AC2 (--1-$Vector@PAUIUnknown@@U-$DefaultEqualityPredicate@PAUIUnknown@@@Internal@Collections@Foundati.c)
 */

int *__thiscall Windows::Foundation::Collections::Internal::Vector<IUnknown *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IUnknown *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IUnknown *>,Windows::Foundation::Collections::Internal::VectorOptions<IUnknown *,0,1,0>>::`scalar deleting destructor'(
        int *this,
        char a2)
{
  Windows::Foundation::Collections::Internal::Vector<IUnknown *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IUnknown *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IUnknown *>,Windows::Foundation::Collections::Internal::VectorOptions<IUnknown *,0,1,0>>::~Vector<IUnknown *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IUnknown *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IUnknown *>,Windows::Foundation::Collections::Internal::VectorOptions<IUnknown *,0,1,0>>(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
