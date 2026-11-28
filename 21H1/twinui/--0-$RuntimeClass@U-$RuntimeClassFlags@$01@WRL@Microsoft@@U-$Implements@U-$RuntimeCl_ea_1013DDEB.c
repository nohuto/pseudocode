/*
 * XREFs of ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$ITypedEventHandler@PAVStringFeedbackEngine@StringFeedback@Feedback@Internal@Windows@@PAVStringFeedbackItem@2345@@Foundation@Windows@@VFtmBase@23@@23@@WRL@Microsoft@@QAE@XZ @ 0x1013DDEB
 * Callers:
 *     ??0?$DelegateInvokeHelper@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$ITypedEventHandler@PAVStringFeedbackEngine@StringFeedback@Feedback@Internal@Windows@@PAVStringFeedbackItem@2345@@Foundation@Windows@@VFtmBase@23@@WRL@Microsoft@@V_lambda_1fac4e626960d899a0171c70fa72244f_@@$0?0PAUIStringFeedbackEngine@StringFeedback@Feedback@Internal@Windows@@PAUIStringFeedbackItem@6789@@?$DelegateArgTraits@P8?$ITypedEventHandler_impl@U?$AggregateType@PAVStringFeedbackEngine@StringFeedback@Feedback@Internal@Windows@@PAUIStringFeedbackEngine@2345@@Internal@Foundation@Windows@@U?$AggregateType@PAVStringFeedbackItem@StringFeedback@Feedback@Internal@Windows@@PAUIStringFeedbackItem@2345@@234@@Foundation@Windows@@AGJPAUIStringFeedbackEngine@StringFeedback@Feedback@Internal@3@PAUIStringFeedbackItem@5673@@Z@Details@WRL@Microsoft@@QAE@$$QAV_lambda_1fac4e626960d899a0171c70fa72244f_@@@Z @ 0x1013DD81 (--0-$DelegateInvokeHelper@U-$Implements@U-$RuntimeClassFlags@$01@WRL@Microsoft@@U-$ITypedEventHa.c)
 * Callees:
 *     ??0FtmBase@WRL@Microsoft@@QAE@XZ @ 0x100BF022 (--0FtmBase@WRL@Microsoft@@QAE@XZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

_DWORD *__thiscall Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::ITypedEventHandler<Windows::Internal::Feedback::StringFeedback::StringFeedbackEngine *,Windows::Internal::Feedback::StringFeedback::StringFeedbackItem *>,Microsoft::WRL::FtmBase>>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::ITypedEventHandler<Windows::Internal::Feedback::StringFeedback::StringFeedbackEngine *,Windows::Internal::Feedback::StringFeedback::StringFeedbackItem *>,Microsoft::WRL::FtmBase>>(
        _DWORD *this)
{
  int v2; // ecx

  *this = &Windows::Foundation::IAsyncOperationCompletedHandler<WindowsInternal::Shell::UnifiedTile::UnifiedTileManager *>::`vftable';
  Microsoft::WRL::FtmBase::FtmBase((Microsoft::WRL::FtmBase *)(this + 1));
  v2 = Microsoft::WRL::Details::ModuleBase::module_;
  this[8] = 1;
  *this = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::ITypedEventHandler<Windows::Internal::Feedback::StringFeedback::StringFeedbackEngine *,Windows::Internal::Feedback::StringFeedback::StringFeedbackItem *>,Microsoft::WRL::FtmBase>>::`vftable'{for `Windows::Foundation::ITypedEventHandler<Windows::Internal::Feedback::StringFeedback::StringFeedbackEngine *,Windows::Internal::Feedback::StringFeedback::StringFeedbackItem *>'};
  this[1] = &Microsoft::WRL::Details::DelegateArgTraits<long (__stdcall Windows::Foundation::ITypedEventHandler_impl<Windows::Foundation::Internal::AggregateType<Windows::Internal::Feedback::StringFeedback::StringFeedbackEngine *,Windows::Internal::Feedback::StringFeedback::IStringFeedbackEngine *>,Windows::Foundation::Internal::AggregateType<Windows::Internal::Feedback::StringFeedback::StringFeedbackItem *,Windows::Internal::Feedback::StringFeedback::IStringFeedbackItem *>>::*)(Windows::Internal::Feedback::StringFeedback::IStringFeedbackEngine *,Windows::Internal::Feedback::StringFeedback::IStringFeedbackItem *)>::DelegateInvokeHelper<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::ITypedEventHandler<Windows::Internal::Feedback::StringFeedback::StringFeedbackEngine *,Windows::Internal::Feedback::StringFeedback::StringFeedbackItem *>,Microsoft::WRL::FtmBase>,_lambda_1fac4e626960d899a0171c70fa72244f_,-1,Windows::Internal::Feedback::StringFeedback::IStringFeedbackEngine *,Windows::Internal::Feedback::StringFeedback::IStringFeedbackItem *>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  if ( v2 )
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v2 + 4))(*(_DWORD *)(*(_DWORD *)v2 + 4), v2);
  return this;
}
