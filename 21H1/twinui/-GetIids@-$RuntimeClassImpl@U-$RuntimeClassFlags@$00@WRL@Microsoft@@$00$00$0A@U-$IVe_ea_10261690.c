/*
 * XREFs of ?GetIids@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$IVectorView@PAVFeedbackItem@Feedback@Internal@Windows@@@Collections@Foundation@Windows@@U?$IIterable@PAVFeedbackItem@Feedback@Internal@Windows@@@567@VFtmBase@23@@Details@WRL@Microsoft@@UAGJPAKPAPAU_GUID@@@Z @ 0x10261690
 * Callers:
 *     ?GetIids@?$SimpleVectorView@PAVFeedbackItem@Feedback@Internal@Windows@@V?$Vector@PAVFeedbackItem@Feedback@Internal@Windows@@U?$DefaultEqualityPredicate@PAVFeedbackItem@Feedback@Internal@Windows@@@3Collections@Foundation@4@U?$DefaultLifetimeTraits@PAVFeedbackItem@Feedback@Internal@Windows@@@3674@U?$VectorOptions@PAVFeedbackItem@Feedback@Internal@Windows@@$0A@$00$0A@@3674@@3Collections@Foundation@4@U?$DefaultLifetimeTraits@PAVFeedbackItem@Feedback@Internal@Windows@@@3674@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@W7AGJPAKPAPAU_GUID@@@Z @ 0x1015BE80 (-GetIids@-$SimpleVectorView@PAVFeedbackItem@Feedback@Internal@Windows@@V-$Vector@PAVFeedbackItem.c)
 * Callees:
 *     ??$GetImplementedIIDS@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$IVectorView@PAVFeedbackItem@Feedback@Internal@Windows@@@Collections@Foundation@Windows@@U?$IIterable@PAVFeedbackItem@Feedback@Internal@Windows@@@567@VFtmBase@23@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$00@Details@WRL@Microsoft@@KGJPAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$IVectorView@PAVFeedbackItem@Feedback@Internal@Windows@@@Collections@Foundation@Windows@@U?$IIterable@PAVFeedbackItem@Feedback@Internal@Windows@@@567@VFtmBase@23@@123@PAKPAPAU_GUID@@@Z @ 0x102603D3 (--$GetImplementedIIDS@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$0_ea_102603D3.c)
 */

int __thiscall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Foundation::Collections::IVectorView<Windows::Internal::Feedback::FeedbackItem *>,Windows::Foundation::Collections::IIterable<Windows::Internal::Feedback::FeedbackItem *>,Microsoft::WRL::FtmBase>::GetIids(
        void *this,
        int a2,
        _DWORD *a3,
        GUID **a4)
{
  return Microsoft::WRL::Details::RuntimeClassBaseT<1>::GetImplementedIIDS<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Foundation::Collections::IVectorView<Windows::Internal::Feedback::FeedbackItem *>,Windows::Foundation::Collections::IIterable<Windows::Internal::Feedback::FeedbackItem *>,Microsoft::WRL::FtmBase>>(
           (int)this,
           a3,
           a4);
}
