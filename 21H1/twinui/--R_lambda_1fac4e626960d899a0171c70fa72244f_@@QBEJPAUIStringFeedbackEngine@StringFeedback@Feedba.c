/*
 * XREFs of ??R_lambda_1fac4e626960d899a0171c70fa72244f_@@QBEJPAUIStringFeedbackEngine@StringFeedback@Feedback@Internal@Windows@@PAUIStringFeedbackItem@2345@@Z @ 0x1013DF86
 * Callers:
 *     ?Invoke@?$DelegateInvokeHelper@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$ITypedEventHandler@PAVStringFeedbackEngine@StringFeedback@Feedback@Internal@Windows@@PAVStringFeedbackItem@2345@@Foundation@Windows@@VFtmBase@23@@WRL@Microsoft@@V_lambda_1fac4e626960d899a0171c70fa72244f_@@$0?0PAUIStringFeedbackEngine@StringFeedback@Feedback@Internal@Windows@@PAUIStringFeedbackItem@6789@@?$DelegateArgTraits@P8?$ITypedEventHandler_impl@U?$AggregateType@PAVStringFeedbackEngine@StringFeedback@Feedback@Internal@Windows@@PAUIStringFeedbackEngine@2345@@Internal@Foundation@Windows@@U?$AggregateType@PAVStringFeedbackItem@StringFeedback@Feedback@Internal@Windows@@PAUIStringFeedbackItem@2345@@234@@Foundation@Windows@@AGJPAUIStringFeedbackEngine@StringFeedback@Feedback@Internal@3@PAUIStringFeedbackItem@5673@@Z@Details@WRL@Microsoft@@UAGJPAUIStringFeedbackEngine@StringFeedback@Feedback@Internal@Windows@@PAUIStringFeedbackItem@789Windows@@@Z @ 0x1013E170 (-Invoke@-$DelegateInvokeHelper@U-$Implements@U-$RuntimeClassFlags@$01@WRL@Microsoft@@U-$ITypedEv.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?_CaptureProcessed@StringFeedbackEngineExternal@@CGXABV?$ComPtr@UICaptureProcessedEventHandler@@@WRL@Microsoft@@ABV?$ComPtr@UIStringFeedbackItem@StringFeedback@Feedback@Internal@Windows@@@34@@Z @ 0x1013E237 (-_CaptureProcessed@StringFeedbackEngineExternal@@CGXABV-$ComPtr@UICaptureProcessedEventHandler@@.c)
 */

int __thiscall _lambda_1fac4e626960d899a0171c70fa72244f_::operator()(void *this, int a2, int a3)
{
  if ( a3 )
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)a3 + 4))(*(_DWORD *)(*(_DWORD *)a3 + 4), a3);
  StringFeedbackEngineExternal::_CaptureProcessed((int)this);
  if ( a3 )
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)a3 + 8))(*(_DWORD *)(*(_DWORD *)a3 + 8), a3);
  return 0;
}
