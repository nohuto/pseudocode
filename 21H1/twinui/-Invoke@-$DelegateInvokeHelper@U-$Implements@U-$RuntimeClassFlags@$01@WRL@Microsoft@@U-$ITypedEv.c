/*
 * XREFs of ?Invoke@?$DelegateInvokeHelper@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$ITypedEventHandler@PAVStringFeedbackEngine@StringFeedback@Feedback@Internal@Windows@@PAVStringFeedbackItem@2345@@Foundation@Windows@@VFtmBase@23@@WRL@Microsoft@@V_lambda_1fac4e626960d899a0171c70fa72244f_@@$0?0PAUIStringFeedbackEngine@StringFeedback@Feedback@Internal@Windows@@PAUIStringFeedbackItem@6789@@?$DelegateArgTraits@P8?$ITypedEventHandler_impl@U?$AggregateType@PAVStringFeedbackEngine@StringFeedback@Feedback@Internal@Windows@@PAUIStringFeedbackEngine@2345@@Internal@Foundation@Windows@@U?$AggregateType@PAVStringFeedbackItem@StringFeedback@Feedback@Internal@Windows@@PAUIStringFeedbackItem@2345@@234@@Foundation@Windows@@AGJPAUIStringFeedbackEngine@StringFeedback@Feedback@Internal@3@PAUIStringFeedbackItem@5673@@Z@Details@WRL@Microsoft@@UAGJPAUIStringFeedbackEngine@StringFeedback@Feedback@Internal@Windows@@PAUIStringFeedbackItem@789Windows@@@Z @ 0x1013E170
 * Callers:
 *     <none>
 * Callees:
 *     ??R_lambda_1fac4e626960d899a0171c70fa72244f_@@QBEJPAUIStringFeedbackEngine@StringFeedback@Feedback@Internal@Windows@@PAUIStringFeedbackItem@2345@@Z @ 0x1013DF86 (--R_lambda_1fac4e626960d899a0171c70fa72244f_@@QBEJPAUIStringFeedbackEngine@StringFeedback@Feedba.c)
 *     ?EnsureStackSnapshot@?$DelegateTraits@$0?0@WRL@Microsoft@@SGXJ@Z @ 0x101A3F68 (-EnsureStackSnapshot@-$DelegateTraits@$0-0@WRL@Microsoft@@SGXJ@Z.c)
 */

int __thiscall Microsoft::WRL::Details::DelegateArgTraits<long (__stdcall Windows::Foundation::ITypedEventHandler_impl<Windows::Foundation::Internal::AggregateType<Windows::Internal::Feedback::StringFeedback::StringFeedbackEngine *,Windows::Internal::Feedback::StringFeedback::IStringFeedbackEngine *>,Windows::Foundation::Internal::AggregateType<Windows::Internal::Feedback::StringFeedback::StringFeedbackItem *,Windows::Internal::Feedback::StringFeedback::IStringFeedbackItem *>>::*)(Windows::Internal::Feedback::StringFeedback::IStringFeedbackEngine *,Windows::Internal::Feedback::StringFeedback::IStringFeedbackItem *)>::DelegateInvokeHelper<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::ITypedEventHandler<Windows::Internal::Feedback::StringFeedback::StringFeedbackEngine *,Windows::Internal::Feedback::StringFeedback::StringFeedbackItem *>,Microsoft::WRL::FtmBase>,_lambda_1fac4e626960d899a0171c70fa72244f_,-1,Windows::Internal::Feedback::StringFeedback::IStringFeedbackEngine *,Windows::Internal::Feedback::StringFeedback::IStringFeedbackItem *>::Invoke(
        void *this,
        int a2,
        int a3,
        int a4)
{
  int v4; // eax
  int v5; // esi

  v4 = _lambda_1fac4e626960d899a0171c70fa72244f_::operator()((void *)(a2 + 36), (int)this, a4);
  v5 = v4;
  if ( v4 < 0 )
    Microsoft::WRL::DelegateTraits<-1>::EnsureStackSnapshot(v4);
  return v5;
}
