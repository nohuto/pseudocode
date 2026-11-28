/*
 * XREFs of ?Instance@PostBootReminderLogger@@KGPAV1@XZ @ 0x69996B07
 * Callers:
 *     ??1TempProfileWarningActivity@PostBootReminderTelemetry@@QAE@XZ @ 0x69B5BA45 (--1TempProfileWarningActivity@PostBootReminderTelemetry@@QAE@XZ.c)
 *     ??_GRefAndObject@?$shared_object@V?$ActivityData@VPostBootReminderLogger@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VPostBootReminderLogger@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QAEPAXI@Z @ 0x69B5BD22 (--_GRefAndObject@-$shared_object@V-$ActivityData@VPostBootReminderLogger@@U_TlgReflectorTag_Para.c)
 *     ?NotifyFailure@?$ActivityBase@VPostBootReminderLogger@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@UAE_NABUFailureInfo@2@@Z @ 0x69B5C780 (-NotifyFailure@-$ActivityBase@VPostBootReminderLogger@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTa.c)
 *     ?Provider@PostBootReminderLogger@@SGQBU_tlgProvider_t@@XZ @ 0x69B5C9E1 (-Provider@PostBootReminderLogger@@SGQBU_tlgProvider_t@@XZ.c)
 *     ?ShowTempProfileWarningDialogAndWait@@YGJPAUHWND__@@@Z @ 0x69B5D0DD (-ShowTempProfileWarningDialogAndWait@@YGJPAUHWND__@@@Z.c)
 *     ?StartActivity@TempProfileWarningActivity@PostBootReminderTelemetry@@QAEXXZ @ 0x69B5D4A7 (-StartActivity@TempProfileWarningActivity@PostBootReminderTelemetry@@QAEXXZ.c)
 *     ?StopActivity@TempProfileWarningActivity@PostBootReminderTelemetry@@MAEXXZ @ 0x69B5D6F0 (-StopActivity@TempProfileWarningActivity@PostBootReminderTelemetry@@MAEXXZ.c)
 *     ?zInternalStart@?$_TlgActivityBase@V?$ActivityData@VPostBootReminderLogger@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VPostBootReminderLogger@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@$0EAAAAAAAAAAA@$04@@QAEXXZ @ 0x69B5DBA7 (-zInternalStart@-$_TlgActivityBase@V-$ActivityData@VPostBootReminderLogger@@U_TlgReflectorTag_Pa.c)
 * Callees:
 *     ?get@?$static_lazy@VPostBootReminderLogger@@@details@wil@@QAEPAVPostBootReminderLogger@@P6AXXZ@Z @ 0x69B5DAB3 (-get@-$static_lazy@VPostBootReminderLogger@@@details@wil@@QAEPAVPostBootReminderLogger@@P6AXXZ@Z.c)
 */

struct PostBootReminderLogger *__stdcall PostBootReminderLogger::Instance()
{
  return (struct PostBootReminderLogger *)wil::details::static_lazy<PostBootReminderLogger>::get(_lambda_576c08298f23754b4db71a2afe801ae3_::_lambda_invoker_cdecl_);
}
