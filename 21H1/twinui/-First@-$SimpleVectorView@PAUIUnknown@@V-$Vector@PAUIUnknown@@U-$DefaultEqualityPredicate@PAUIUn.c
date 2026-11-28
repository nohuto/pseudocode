/*
 * XREFs of ?First@?$SimpleVectorView@PAUIUnknown@@V?$Vector@PAUIUnknown@@U?$DefaultEqualityPredicate@PAUIUnknown@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PAUIUnknown@@@3456@U?$VectorOptions@PAUIUnknown@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PAUIUnknown@@@3456@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@UAGJPAPAU?$IIterator@PAUIUnknown@@@345@@Z @ 0x10264010
 * Callers:
 *     <none>
 * Callees:
 *     XWinRT::detail::InvalidationChecker_Windows::Foundation::Collections::Internal::Vector_IUnknown___Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_IUnknown____Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_IUnknown____Windows::Foundation::Collections::Internal::VectorOptions_IUnknown___0_1_0____XWinRT::IntVersionTag_::Do__lambda_888cb87fc86c2a7b96b9789b48653eea___lambda_109e7cdaa97233a5d7402b9c0d22a7c5___ @ 0x10263354 (XWinRT--detail--InvalidationChecker_Windows--Foundation--Collections--Internal--Vect_ea_10263354.c)
 */

int __stdcall Windows::Foundation::Collections::Internal::SimpleVectorView<IUnknown *,Windows::Foundation::Collections::Internal::Vector<IUnknown *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IUnknown *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IUnknown *>,Windows::Foundation::Collections::Internal::VectorOptions<IUnknown *,0,1,0>>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IUnknown *>,XWinRT::IntVersionTag,1>::First(
        int a1,
        _DWORD *a2)
{
  _DWORD v3[2]; // [esp+0h] [ebp-Ch] BYREF
  int **v4; // [esp+8h] [ebp-4h] BYREF

  *a2 = 0;
  v4 = &a2;
  v3[0] = a1 - 8;
  v3[1] = &a2;
  return XWinRT::detail::InvalidationChecker_Windows::Foundation::Collections::Internal::Vector_IUnknown___Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_IUnknown____Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_IUnknown____Windows::Foundation::Collections::Internal::VectorOptions_IUnknown___0_1_0____XWinRT::IntVersionTag_::Do__lambda_888cb87fc86c2a7b96b9789b48653eea___lambda_109e7cdaa97233a5d7402b9c0d22a7c5___(
           (int *)(a1 + 32),
           *(_DWORD *)(a1 + 28),
           (int)v3,
           &v4);
}
