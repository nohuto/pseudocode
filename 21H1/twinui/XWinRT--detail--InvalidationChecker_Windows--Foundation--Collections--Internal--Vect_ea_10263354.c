/*
 * XREFs of XWinRT::detail::InvalidationChecker_Windows::Foundation::Collections::Internal::Vector_IUnknown___Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_IUnknown____Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_IUnknown____Windows::Foundation::Collections::Internal::VectorOptions_IUnknown___0_1_0____XWinRT::IntVersionTag_::Do__lambda_888cb87fc86c2a7b96b9789b48653eea___lambda_109e7cdaa97233a5d7402b9c0d22a7c5___ @ 0x10263354
 * Callers:
 *     ?First@?$SimpleVectorView@PAUIUnknown@@V?$Vector@PAUIUnknown@@U?$DefaultEqualityPredicate@PAUIUnknown@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PAUIUnknown@@@3456@U?$VectorOptions@PAUIUnknown@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PAUIUnknown@@@3456@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@UAGJPAPAU?$IIterator@PAUIUnknown@@@345@@Z @ 0x10264010 (-First@-$SimpleVectorView@PAUIUnknown@@V-$Vector@PAUIUnknown@@U-$DefaultEqualityPredicate@PAUIUn.c)
 * Callees:
 *     _lambda_b556e0fbf886a3a3adc4b37430790927_::operator() @ 0x1015398D (_lambda_b556e0fbf886a3a3adc4b37430790927_--operator().c)
 *     _lambda_888cb87fc86c2a7b96b9789b48653eea_::operator() @ 0x10263C03 (_lambda_888cb87fc86c2a7b96b9789b48653eea_--operator().c)
 */

int __thiscall XWinRT::detail::InvalidationChecker_Windows::Foundation::Collections::Internal::Vector_IUnknown___Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_IUnknown____Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_IUnknown____Windows::Foundation::Collections::Internal::VectorOptions_IUnknown___0_1_0____XWinRT::IntVersionTag_::Do__lambda_888cb87fc86c2a7b96b9789b48653eea___lambda_109e7cdaa97233a5d7402b9c0d22a7c5___(
        int *this,
        int a2,
        int a3,
        int ***a4)
{
  int v5; // esi
  int v6; // eax

  v5 = *this;
  if ( *this >= 0 )
  {
    v6 = lambda_888cb87fc86c2a7b96b9789b48653eea_::operator()(a3);
    v5 = v6;
    if ( this[1] != *(_DWORD *)(a2 + 64) )
    {
      *this = -2147483636;
      if ( v6 < 0 )
      {
        RoTransformError(v6, -2147483636, 0);
      }
      else
      {
        RoOriginateError(-2147483636, 0);
        lambda_b556e0fbf886a3a3adc4b37430790927_::operator()(a4);
      }
      return -2147483636;
    }
  }
  else
  {
    RoOriginateError(v5, 0);
  }
  return v5;
}
