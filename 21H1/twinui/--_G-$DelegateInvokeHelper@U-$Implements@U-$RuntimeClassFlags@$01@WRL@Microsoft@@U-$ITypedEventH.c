/*
 * XREFs of ??_G?$DelegateInvokeHelper@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$ITypedEventHandler@PAVStringFeedbackEngine@StringFeedback@Feedback@Internal@Windows@@PAVStringFeedbackItem@2345@@Foundation@Windows@@VFtmBase@23@@WRL@Microsoft@@V_lambda_1fac4e626960d899a0171c70fa72244f_@@$0?0PAUIStringFeedbackEngine@StringFeedback@Feedback@Internal@Windows@@PAUIStringFeedbackItem@6789@@?$DelegateArgTraits@P8?$ITypedEventHandler_impl@U?$AggregateType@PAVStringFeedbackEngine@StringFeedback@Feedback@Internal@Windows@@PAUIStringFeedbackEngine@2345@@Internal@Foundation@Windows@@U?$AggregateType@PAVStringFeedbackItem@StringFeedback@Feedback@Internal@Windows@@PAUIStringFeedbackItem@2345@@234@@Foundation@Windows@@AGJPAUIStringFeedbackEngine@StringFeedback@Feedback@Internal@3@PAUIStringFeedbackItem@5673@@Z@Details@WRL@Microsoft@@UAEPAXI@Z @ 0x1013E020
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

int *__thiscall Microsoft::WRL::Details::DelegateArgTraits<long (__stdcall Windows::Foundation::ITypedEventHandler_impl<Windows::Foundation::Internal::AggregateType<Windows::Internal::Feedback::StringFeedback::StringFeedbackEngine *,Windows::Internal::Feedback::StringFeedback::IStringFeedbackEngine *>,Windows::Foundation::Internal::AggregateType<Windows::Internal::Feedback::StringFeedback::StringFeedbackItem *,Windows::Internal::Feedback::StringFeedback::IStringFeedbackItem *>>::*)(Windows::Internal::Feedback::StringFeedback::IStringFeedbackEngine *,Windows::Internal::Feedback::StringFeedback::IStringFeedbackItem *)>::DelegateInvokeHelper<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::ITypedEventHandler<Windows::Internal::Feedback::StringFeedback::StringFeedbackEngine *,Windows::Internal::Feedback::StringFeedback::StringFeedbackItem *>,Microsoft::WRL::FtmBase>,_lambda_1fac4e626960d899a0171c70fa72244f_,-1,Windows::Internal::Feedback::StringFeedback::IStringFeedbackEngine *,Windows::Internal::Feedback::StringFeedback::IStringFeedbackItem *>::`scalar deleting destructor'(
        int *this,
        char a2)
{
  int v3; // ecx

  v3 = this[9];
  if ( v3 )
  {
    this[9] = 0;
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v3 + 8))(*(_DWORD *)(*(_DWORD *)v3 + 8), v3);
  }
  this[8] = -1073741823;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(this + 4);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
