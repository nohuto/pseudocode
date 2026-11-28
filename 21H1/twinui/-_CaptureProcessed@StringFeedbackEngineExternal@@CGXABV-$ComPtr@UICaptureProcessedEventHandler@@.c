/*
 * XREFs of ?_CaptureProcessed@StringFeedbackEngineExternal@@CGXABV?$ComPtr@UICaptureProcessedEventHandler@@@WRL@Microsoft@@ABV?$ComPtr@UIStringFeedbackItem@StringFeedback@Feedback@Internal@Windows@@@34@@Z @ 0x1013E237
 * Callers:
 *     ??R_lambda_1fac4e626960d899a0171c70fa72244f_@@QBEJPAUIStringFeedbackEngine@StringFeedback@Feedback@Internal@Windows@@PAUIStringFeedbackItem@2345@@Z @ 0x1013DF86 (--R_lambda_1fac4e626960d899a0171c70fa72244f_@@QBEJPAUIStringFeedbackEngine@StringFeedback@Feedba.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??$As@UIStringFeedbackItem2@@@?$ComPtr@UIStringFeedbackItem@StringFeedback@Feedback@Internal@Windows@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIStringFeedbackItem2@@@WRL@Microsoft@@@Details@12@@Z @ 0x1013DB61 (--$As@UIStringFeedbackItem2@@@-$ComPtr@UIStringFeedbackItem@StringFeedback@Feedback@Internal@Win.c)
 */

int __fastcall StringFeedbackEngineExternal::_CaptureProcessed(_DWORD *a1, _DWORD *a2)
{
  int v3; // eax
  void *v4; // eax
  unsigned int v6; // [esp+0h] [ebp-18h]
  const char *v7; // [esp+4h] [ebp-14h]
  int v8; // [esp+8h] [ebp-10h] BYREF
  void *retaddr; // [esp+1Ch] [ebp+4h]

  v3 = 0;
  v8 = 0;
  if ( *a2 )
  {
    Microsoft::WRL::ComPtr<Windows::Internal::Feedback::StringFeedback::IStringFeedbackItem>::As<IStringFeedbackItem2>(
      a2,
      &v8);
    v3 = v8;
  }
  v4 = (void *)(*(int (__thiscall **)(_DWORD, _DWORD, int))(*(_DWORD *)*a1 + 12))(
                 *(_DWORD *)(*(_DWORD *)*a1 + 12),
                 *a1,
                 v3);
  if ( (int)v4 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\feedback\\lib\\stringfeedbackengineexternal.cpp",
      v4,
      v6,
      v7,
      v8);
  return Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v8);
}
