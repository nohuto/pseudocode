/*
 * XREFs of ?GetMany@?$SimpleVectorIterator@PAVFeedbackItem@Feedback@Internal@Windows@@V?$Vector@PAVFeedbackItem@Feedback@Internal@Windows@@U?$DefaultEqualityPredicate@PAVFeedbackItem@Feedback@Internal@Windows@@@3Collections@Foundation@4@U?$DefaultLifetimeTraits@PAVFeedbackItem@Feedback@Internal@Windows@@@3674@U?$VectorOptions@PAVFeedbackItem@Feedback@Internal@Windows@@$0A@$00$0A@@3674@@3Collections@Foundation@4@U?$DefaultLifetimeTraits@PAVFeedbackItem@Feedback@Internal@Windows@@@3674@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@UAGJIPAPAUIFeedbackItem@Feedback@25@PAI@Z @ 0x102616D0
 * Callers:
 *     <none>
 * Callees:
 *     XWinRT::detail::InvalidationChecker_Windows::Foundation::Collections::Internal::Vector_IUnknown___Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_IUnknown____Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_IUnknown____Windows::Foundation::Collections::Internal::VectorOptions_IUnknown___0_1_0____XWinRT::IntVersionTag_::Do__lambda_99679d92b0f9158d1e9d79e276a5a8c7___lambda_73f8898e7308613d33afc862e10a9c05___ @ 0x10260203 (XWinRT--detail--InvalidationChecker_Windows--Foundation--Collections--Internal--Vector_IUnknown_.c)
 */

int __stdcall Windows::Foundation::Collections::Internal::SimpleVectorIterator<Windows::Internal::Feedback::FeedbackItem *,Windows::Foundation::Collections::Internal::Vector<Windows::Internal::Feedback::FeedbackItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Internal::Feedback::FeedbackItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Internal::Feedback::FeedbackItem *>,Windows::Foundation::Collections::Internal::VectorOptions<Windows::Internal::Feedback::FeedbackItem *,0,1,0>>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Internal::Feedback::FeedbackItem *>,XWinRT::IntVersionTag,1>::GetMany(
        int a1,
        unsigned int a2,
        int a3,
        _DWORD *a4)
{
  unsigned int v4; // ecx
  int v6; // [esp-Ch] [ebp-28h]
  int v7[5]; // [esp+0h] [ebp-1Ch] BYREF
  unsigned int **v8[2]; // [esp+14h] [ebp-8h] BYREF

  v4 = 0;
  for ( *a4 = 0; v4 < a2; ++v4 )
    *(_DWORD *)(a3 + 4 * v4) = 0;
  v8[0] = &a4;
  v8[1] = (unsigned int **)&a3;
  v7[1] = (int)&a2;
  v7[2] = (int)&a3;
  v7[3] = (int)&a4;
  v7[4] = (int)v8;
  v6 = *(_DWORD *)(a1 + 32);
  v7[0] = a1;
  return XWinRT::detail::InvalidationChecker_Windows::Foundation::Collections::Internal::Vector_IUnknown___Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_IUnknown____Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_IUnknown____Windows::Foundation::Collections::Internal::VectorOptions_IUnknown___0_1_0____XWinRT::IntVersionTag_::Do__lambda_99679d92b0f9158d1e9d79e276a5a8c7___lambda_73f8898e7308613d33afc862e10a9c05___(
           (int *)(a1 + 44),
           v6,
           v7,
           v8);
}
