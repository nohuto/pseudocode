/*
 * XREFs of ??$?0PAUIFeedbackItem@Feedback@Internal@Windows@@@?$AutoValue@V?$GitStorageType@UIFeedbackItem@Feedback@Internal@Windows@@@detail@XWinRT@@U?$DefaultLifetimeTraits@PAVFeedbackItem@Feedback@Internal@Windows@@@Internal@Collections@Foundation@Windows@@@XWinRT@@QAE@ABQAUIFeedbackItem@Feedback@Internal@Windows@@PAJ@Z @ 0x1025FEE4
 * Callers:
 *     ?InsertAtInternal@?$Vector@PAVFeedbackItem@Feedback@Internal@Windows@@U?$DefaultEqualityPredicate@PAVFeedbackItem@Feedback@Internal@Windows@@@3Collections@Foundation@4@U?$DefaultLifetimeTraits@PAVFeedbackItem@Feedback@Internal@Windows@@@3674@U?$VectorOptions@PAVFeedbackItem@Feedback@Internal@Windows@@$0A@$00$0A@@3674@@Internal@Collections@Foundation@Windows@@AAEJIPAUIFeedbackItem@Feedback@25@_N@Z @ 0x10261FC9 (-InsertAtInternal@-$Vector@PAVFeedbackItem@Feedback@Internal@Windows@@U-$DefaultEqualityPredicat.c)
 *     ?SetAt@?$Vector@PAVFeedbackItem@Feedback@Internal@Windows@@U?$DefaultEqualityPredicate@PAVFeedbackItem@Feedback@Internal@Windows@@@3Collections@Foundation@4@U?$DefaultLifetimeTraits@PAVFeedbackItem@Feedback@Internal@Windows@@@3674@U?$VectorOptions@PAVFeedbackItem@Feedback@Internal@Windows@@$0A@$00$0A@@3674@@Internal@Collections@Foundation@Windows@@UAGJIPAUIFeedbackItem@Feedback@25@@Z @ 0x102628E0 (-SetAt@-$Vector@PAVFeedbackItem@Feedback@Internal@Windows@@U-$DefaultEqualityPredicate@PAVFeedba.c)
 * Callees:
 *     ?Initialize@?$GitStorageType@UIFeedbackItem@Feedback@Internal@Windows@@@detail@XWinRT@@QAEJPAUIFeedbackItem@Feedback@Internal@Windows@@@Z @ 0x10261E9D (-Initialize@-$GitStorageType@UIFeedbackItem@Feedback@Internal@Windows@@@detail@XWinRT@@QAEJPAUIF.c)
 */

_BYTE *__thiscall XWinRT::AutoValue<XWinRT::detail::GitStorageType<Windows::Internal::Feedback::IFeedbackItem>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Internal::Feedback::FeedbackItem *>>::AutoValue<XWinRT::detail::GitStorageType<Windows::Internal::Feedback::IFeedbackItem>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Internal::Feedback::FeedbackItem *>>(
        _BYTE *this,
        _DWORD *a2,
        int *a3)
{
  int v4; // eax

  *(_DWORD *)this = 0;
  this[4] = 0;
  v4 = XWinRT::detail::GitStorageType<Windows::Internal::Feedback::IFeedbackItem>::Initialize(*a2);
  *a3 = v4;
  if ( v4 < 0 )
  {
    *(_DWORD *)this = 0;
    this[4] = 0;
  }
  return this;
}
