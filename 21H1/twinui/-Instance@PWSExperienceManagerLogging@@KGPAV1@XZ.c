/*
 * XREFs of ?Instance@PWSExperienceManagerLogging@@KGPAV1@XZ @ 0x10139FDE
 * Callers:
 *     ?InkWorkspace_MenuTimeoutEvent@PWSExperienceManagerTelemetry@@SGXXZ @ 0x10139EB8 (-InkWorkspace_MenuTimeoutEvent@PWSExperienceManagerTelemetry@@SGXXZ.c)
 *     ??1CustomApplicationLaunch@PWSExperienceManagerTelemetry@@QAE@XZ @ 0x1024F92A (--1CustomApplicationLaunch@PWSExperienceManagerTelemetry@@QAE@XZ.c)
 *     ??1NotesApplicationLaunch@PWSExperienceManagerTelemetry@@QAE@XZ @ 0x1024F98D (--1NotesApplicationLaunch@PWSExperienceManagerTelemetry@@QAE@XZ.c)
 *     ?InkWorkspace_LightDismissEvent@PWSExperienceManagerTelemetry@@SGXXZ @ 0x102512AF (-InkWorkspace_LightDismissEvent@PWSExperienceManagerTelemetry@@SGXXZ.c)
 *     ?LaunchAppAboveLock@CPenWorkspaceExperienceManager@@AAEJQBG0@Z @ 0x102513AD (-LaunchAppAboveLock@CPenWorkspaceExperienceManager@@AAEJQBG0@Z.c)
 *     ?LaunchIndependantStickyNotesApp@CPenWorkspaceExperienceManager@@AAEJXZ @ 0x10251898 (-LaunchIndependantStickyNotesApp@CPenWorkspaceExperienceManager@@AAEJXZ.c)
 *     ?NotifyFailure@?$ActivityBase@VPWSExperienceManagerLogging@@$00$0EAAAAAAAAAAA@$04$0DAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@UAE_NABUFailureInfo@2@@Z @ 0x10251D70 (-NotifyFailure@-$ActivityBase@VPWSExperienceManagerLogging@@$00$0EAAAAAAAAAAA@$04$0DAAAAAA@U_Tlg.c)
 *     ?Provider@PWSExperienceManagerLogging@@SGQBU_tlgProvider_t@@XZ @ 0x10253740 (-Provider@PWSExperienceManagerLogging@@SGQBU_tlgProvider_t@@XZ.c)
 *     ?StartActivity@CustomApplicationLaunch@PWSExperienceManagerTelemetry@@QAEXXZ @ 0x102546A0 (-StartActivity@CustomApplicationLaunch@PWSExperienceManagerTelemetry@@QAEXXZ.c)
 *     ?StartActivity@NotesApplicationLaunch@PWSExperienceManagerTelemetry@@QAEXXZ @ 0x10254759 (-StartActivity@NotesApplicationLaunch@PWSExperienceManagerTelemetry@@QAEXXZ.c)
 *     ?StopActivity@CustomApplicationLaunch@PWSExperienceManagerTelemetry@@MAEXXZ @ 0x10254BA0 (-StopActivity@CustomApplicationLaunch@PWSExperienceManagerTelemetry@@MAEXXZ.c)
 *     ?StopActivity@NotesApplicationLaunch@PWSExperienceManagerTelemetry@@MAEXXZ @ 0x10254D20 (-StopActivity@NotesApplicationLaunch@PWSExperienceManagerTelemetry@@MAEXXZ.c)
 *     ?reset@?$shared_object@V?$ActivityData@VPWSExperienceManagerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VPWSExperienceManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QAEXXZ @ 0x10256BDB (-reset@-$shared_object@V-$ActivityData@VPWSExperienceManagerLogging@@U_TlgReflectorTag_Param0IsP.c)
 *     ?zInternalStart@?$_TlgActivityBase@V?$ActivityData@VPWSExperienceManagerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VPWSExperienceManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@$0EAAAAAAAAAAA@$04@@QAEXXZ @ 0x102573D0 (-zInternalStart@-$_TlgActivityBase@V-$ActivityData@VPWSExperienceManagerLogging@@U_TlgReflectorT.c)
 * Callees:
 *     ?get@?$static_lazy@VPWSExperienceManagerLogging@@@details@wil@@QAEPAVPWSExperienceManagerLogging@@P6AXXZ@Z @ 0x1025681E (-get@-$static_lazy@VPWSExperienceManagerLogging@@@details@wil@@QAEPAVPWSExperienceManagerLogging.c)
 */

struct PWSExperienceManagerLogging *__stdcall PWSExperienceManagerLogging::Instance()
{
  return (struct PWSExperienceManagerLogging *)wil::details::static_lazy<PWSExperienceManagerLogging>::get(_lambda_08b84ff3f0e9f82e9dc749874df6846e_::_lambda_invoker_cdecl_);
}
