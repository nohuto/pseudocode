/*
 * XREFs of ??0StringFeedbackEngineExternal@@QAE@PAUIStringFeedbackEngine@StringFeedback@Feedback@Internal@Windows@@@Z @ 0x1013DE79
 * Callers:
 *     ?CreateStringFeedbackEngineExternal@Feedback@Internal@Windows@@YG?AV?$unique_ptr@VIStringFeedbackEngineExternal@Feedback@Internal@Windows@@U?$default_delete@VIStringFeedbackEngineExternal@Feedback@Internal@Windows@@@std@@@std@@XZ @ 0x10267778 (-CreateStringFeedbackEngineExternal@Feedback@Internal@Windows@@YG-AV-$unique_ptr@VIStringFeedbac.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??0?$unordered_map@KUEventRegistrationToken@@U?$hash@K@std@@U?$equal_to@K@3@V?$allocator@U?$pair@$$CBKUEventRegistrationToken@@@std@@@3@@std@@QAE@XZ @ 0x102673C4 (--0-$unordered_map@KUEventRegistrationToken@@U-$hash@K@std@@U-$equal_to@K@3@V-$allocator@U-$pair.c)
 *     ?_Check_C_return@std@@YGHH@Z @ 0x10267AFF (-_Check_C_return@std@@YGHH@Z.c)
 *     __Mtx_init @ 0x10267C82 (__Mtx_init.c)
 */

StringFeedbackEngineExternal *__thiscall StringFeedbackEngineExternal::StringFeedbackEngineExternal(
        StringFeedbackEngineExternal *this,
        struct Windows::Internal::Feedback::StringFeedback::IStringFeedbackEngine *a2)
{
  _Mtx_t *v4; // [esp+0h] [ebp-20h]
  int v5; // [esp+0h] [ebp-20h]
  int v6; // [esp+0h] [ebp-20h]
  int v7; // [esp+4h] [ebp-1Ch]
  int v8; // [esp+4h] [ebp-1Ch]

  *(_DWORD *)this = &StringFeedbackEngineExternal::`vftable';
  *((_DWORD *)this + 1) = a2;
  if ( a2 )
    (*(void (__thiscall **)(_DWORD, struct Windows::Internal::Feedback::StringFeedback::IStringFeedbackEngine *))(*(_DWORD *)a2 + 4))(
      *(_DWORD *)(*(_DWORD *)a2 + 4),
      a2);
  _Mtx_init(v4, v7);
  std::_Check_C_return(v5);
  std::unordered_map<unsigned long,EventRegistrationToken>::unordered_map<unsigned long,EventRegistrationToken>(v6, v8);
  *((_DWORD *)this + 11) = 0;
  return this;
}
