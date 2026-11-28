/*
 * XREFs of ?Clear@CAgileEnumerableObjectCollection@@UAGJXZ @ 0x10263FF0
 * Callers:
 *     <none>
 * Callees:
 *     ?Clear@?$Vector@PAVFeedbackItem@Feedback@Internal@Windows@@U?$DefaultEqualityPredicate@PAVFeedbackItem@Feedback@Internal@Windows@@@3Collections@Foundation@4@U?$DefaultLifetimeTraits@PAVFeedbackItem@Feedback@Internal@Windows@@@3674@U?$VectorOptions@PAVFeedbackItem@Feedback@Internal@Windows@@$0A@$00$0A@@3674@@Internal@Collections@Foundation@Windows@@UAGJXZ @ 0x10261130 (-Clear@-$Vector@PAVFeedbackItem@Feedback@Internal@Windows@@U-$DefaultEqualityPredicate@PAVFeedba.c)
 */

int __stdcall CAgileEnumerableObjectCollection::Clear(RTL_SRWLOCK **this)
{
  return Windows::Foundation::Collections::Internal::Vector<Windows::Internal::Feedback::FeedbackItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Internal::Feedback::FeedbackItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Internal::Feedback::FeedbackItem *>,Windows::Foundation::Collections::Internal::VectorOptions<Windows::Internal::Feedback::FeedbackItem *,0,1,0>>::Clear(this[7]);
}
