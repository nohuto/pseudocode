/*
 * XREFs of XWinRT::detail::InvalidationChecker_Windows::Foundation::Collections::Internal::Vector_IUnknown___Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_IUnknown____Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_IUnknown____Windows::Foundation::Collections::Internal::VectorOptions_IUnknown___0_1_0____XWinRT::IntVersionTag_::Do__lambda_99679d92b0f9158d1e9d79e276a5a8c7___lambda_73f8898e7308613d33afc862e10a9c05___ @ 0x10260203
 * Callers:
 *     ?GetMany@?$SimpleVectorIterator@PAVFeedbackItem@Feedback@Internal@Windows@@V?$Vector@PAVFeedbackItem@Feedback@Internal@Windows@@U?$DefaultEqualityPredicate@PAVFeedbackItem@Feedback@Internal@Windows@@@3Collections@Foundation@4@U?$DefaultLifetimeTraits@PAVFeedbackItem@Feedback@Internal@Windows@@@3674@U?$VectorOptions@PAVFeedbackItem@Feedback@Internal@Windows@@$0A@$00$0A@@3674@@3Collections@Foundation@4@U?$DefaultLifetimeTraits@PAVFeedbackItem@Feedback@Internal@Windows@@@3674@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@UAGJIPAPAUIFeedbackItem@Feedback@25@PAI@Z @ 0x102616D0 (-GetMany@-$SimpleVectorIterator@PAVFeedbackItem@Feedback@Internal@Windows@@V-$Vector@PAVFeedback.c)
 * Callees:
 *     _lambda_75bb68f0e395d341b232ffa8e5a8d53f_::operator() @ 0x101538D5 (_lambda_75bb68f0e395d341b232ffa8e5a8d53f_--operator().c)
 *     _lambda_99679d92b0f9158d1e9d79e276a5a8c7_::operator() @ 0x1021AFBF (_lambda_99679d92b0f9158d1e9d79e276a5a8c7_--operator().c)
 */

int __thiscall XWinRT::detail::InvalidationChecker_Windows::Foundation::Collections::Internal::Vector_IUnknown___Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_IUnknown____Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_IUnknown____Windows::Foundation::Collections::Internal::VectorOptions_IUnknown___0_1_0____XWinRT::IntVersionTag_::Do__lambda_99679d92b0f9158d1e9d79e276a5a8c7___lambda_73f8898e7308613d33afc862e10a9c05___(
        int *this,
        int a2,
        int *a3,
        unsigned int ***a4)
{
  int v5; // esi
  int v6; // eax

  v5 = *this;
  if ( *this >= 0 )
  {
    v6 = lambda_99679d92b0f9158d1e9d79e276a5a8c7_::operator()(a3);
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
        lambda_75bb68f0e395d341b232ffa8e5a8d53f_::operator()(a4);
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
