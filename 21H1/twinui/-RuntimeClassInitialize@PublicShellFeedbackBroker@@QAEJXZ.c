/*
 * XREFs of ?RuntimeClassInitialize@PublicShellFeedbackBroker@@QAEJXZ @ 0x10266B1A
 * Callers:
 *     ??$MakeAndInitialize@VPublicShellFeedbackBroker@@UIUnknown@@$$V@Details@WRL@Microsoft@@YGJPAPAUIUnknown@@@Z @ 0x10265AF5 (--$MakeAndInitialize@VPublicShellFeedbackBroker@@UIUnknown@@$$V@Details@WRL@Microsoft@@YGJPAPAUI.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3_catch @ 0x10126AD0 (__EH_prolog3_catch.c)
 *     ?Return_CaughtException@in1diag3@details@wil@@YGJPAXIPBD@Z @ 0x101BA543 (-Return_CaughtException@in1diag3@details@wil@@YGJPAXIPBD@Z.c)
 *     ??4?$unique_ptr@VIStringFeedbackEngineExternal@Feedback@Internal@Windows@@U?$default_delete@VIStringFeedbackEngineExternal@Feedback@Internal@Windows@@@std@@@std@@QAEAAV01@$$QAV01@@Z @ 0x10265C09 (--4-$unique_ptr@VIStringFeedbackEngineExternal@Feedback@Internal@Windows@@U-$default_delete@VISt.c)
 *     ?CreateStringFeedbackEngineExternal@Feedback@Internal@Windows@@YG?AV?$unique_ptr@VIStringFeedbackEngineExternal@Feedback@Internal@Windows@@U?$default_delete@VIStringFeedbackEngineExternal@Feedback@Internal@Windows@@@std@@@std@@XZ @ 0x10267778 (-CreateStringFeedbackEngineExternal@Feedback@Internal@Windows@@YG-AV-$unique_ptr@VIStringFeedbac.c)
 */

int __thiscall PublicShellFeedbackBroker::RuntimeClassInitialize(PublicShellFeedbackBroker *this)
{
  int *StringFeedbackEngineExternal; // eax
  void (__thiscall ***v4)(_DWORD, int); // [esp+10h] [ebp-14h]

  StringFeedbackEngineExternal = (int *)Windows::Internal::Feedback::CreateStringFeedbackEngineExternal();
  std::unique_ptr<Windows::Internal::Feedback::IStringFeedbackEngineExternal>::operator=(
    (int *)this + 11,
    StringFeedbackEngineExternal);
  if ( v4 )
    (**v4)(v4, 1);
  return 0;
}
