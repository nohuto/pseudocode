/*
 * XREFs of ??1_lambda_1fac4e626960d899a0171c70fa72244f_@@QAE@XZ @ 0x1013DEDB
 * Callers:
 *     CGlobalRudeWindowManager::ForEachWindow__lambda_55da0389a099c54ae9e23ebc022b50b2___ @ 0x100D8210 (CGlobalRudeWindowManager--ForEachWindow__lambda_55da0389a099c54ae9e23ebc022b50b2___.c)
 *     ?AddCaptureProcessedEventHandler@StringFeedbackEngineExternal@@UAEKPAUICaptureProcessedEventHandler@@@Z @ 0x10267540 (-AddCaptureProcessedEventHandler@StringFeedbackEngineExternal@@UAEKPAUICaptureProcessedEventHand.c)
 *     ?AddCaptureProcessingEventHandler@StringFeedbackEngineExternal@@UAEKPAUICaptureProcessingEventHandler@@@Z @ 0x10267660 (-AddCaptureProcessingEventHandler@StringFeedbackEngineExternal@@UAEKPAUICaptureProcessingEventHa.c)
 *     ?_NotifyNotesAppClosing@NotesManager@@AAEJXZ @ 0x102F626F (-_NotifyNotesAppClosing@NotesManager@@AAEJXZ.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

void __thiscall _lambda_1fac4e626960d899a0171c70fa72244f_::~_lambda_1fac4e626960d899a0171c70fa72244f_(
        _lambda_1fac4e626960d899a0171c70fa72244f_ *this)
{
  int v1; // edx

  v1 = *(_DWORD *)this;
  if ( *(_DWORD *)this )
  {
    *(_DWORD *)this = 0;
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v1 + 8))(*(_DWORD *)(*(_DWORD *)v1 + 8), v1);
  }
}
