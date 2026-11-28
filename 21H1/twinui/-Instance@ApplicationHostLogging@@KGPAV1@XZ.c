/*
 * XREFs of ?Instance@ApplicationHostLogging@@KGPAV1@XZ @ 0x1012CDC9
 * Callers:
 *     ??$ApplicationHost_MaybeFireAppReady@AA_NAA_N@ApplicationHostTelemetry@@SGXAA_N0@Z @ 0x101B429F (--$ApplicationHost_MaybeFireAppReady@AA_NAA_N@ApplicationHostTelemetry@@SGXAA_N0@Z.c)
 *     ?ApplicationHost_AppWindowActivated@ApplicationHostTelemetry@@SGXXZ @ 0x101B4EDC (-ApplicationHost_AppWindowActivated@ApplicationHostTelemetry@@SGXXZ.c)
 *     ?ApplicationHost_OnActivationEnd@ApplicationHostTelemetry@@SGXXZ @ 0x101B4F33 (-ApplicationHost_OnActivationEnd@ApplicationHostTelemetry@@SGXXZ.c)
 *     ?ApplicationHost_SignalToSplashScreenAppReady@ApplicationHostTelemetry@@SGXXZ @ 0x101B4F8A (-ApplicationHost_SignalToSplashScreenAppReady@ApplicationHostTelemetry@@SGXXZ.c)
 *     ?DelayingSplashScrenTimerDueToCS@ApplicationHostTelemetry@@SGXXZ @ 0x101B5306 (-DelayingSplashScrenTimerDueToCS@ApplicationHostTelemetry@@SGXXZ.c)
 *     ?ResumingSplashScrenTimerDueToCSExit@ApplicationHostTelemetry@@SGXXZ @ 0x101B5D34 (-ResumingSplashScrenTimerDueToCSExit@ApplicationHostTelemetry@@SGXXZ.c)
 *     ??$ActivateApplicationForExperienceWithPropertySetAndWindowFactory@AAJ@ApplicationHostTelemetry@@SGXAAJ@Z @ 0x101B6705 (--$ActivateApplicationForExperienceWithPropertySetAndWindowFactory@AAJ@ApplicationHostTelemetry@.c)
 *     ??$HostedApplication_SetVisible@_N@ApplicationHostTelemetry@@SGX$$QA_N@Z @ 0x101B69CF (--$HostedApplication_SetVisible@_N@ApplicationHostTelemetry@@SGX$$QA_N@Z.c)
 *     ??1ActivationWorkerThread@ApplicationHostTelemetry@@QAE@XZ @ 0x101B749F (--1ActivationWorkerThread@ApplicationHostTelemetry@@QAE@XZ.c)
 *     ??1HandleViewCreated@ApplicationHostTelemetry@@QAE@XZ @ 0x101B7574 (--1HandleViewCreated@ApplicationHostTelemetry@@QAE@XZ.c)
 *     ??1HandleViewDestroyed@ApplicationHostTelemetry@@QAE@XZ @ 0x101B75D5 (--1HandleViewDestroyed@ApplicationHostTelemetry@@QAE@XZ.c)
 *     ??1OnClientWindowReadyForPresentationChanged@ApplicationHostTelemetry@@QAE@XZ @ 0x101B7784 (--1OnClientWindowReadyForPresentationChanged@ApplicationHostTelemetry@@QAE@XZ.c)
 *     ?HandleViewCreated@HostedApplicationExperienceManager@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PAUIViewEventArgs@3456@@Z @ 0x101B8C2D (-HandleViewCreated@HostedApplicationExperienceManager@@AAEJPAUIViewWrapper@ViewManagerInterop@Sh.c)
 *     ?HandleViewDestroyed@HostedApplicationExperienceManager@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x101B931A (-HandleViewDestroyed@HostedApplicationExperienceManager@@AAEJPAUIViewWrapper@ViewManagerInterop@.c)
 *     ?NotifyFailure@?$ActivityBase@VApplicationHostLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@UAE_NABUFailureInfo@2@@Z @ 0x101B9720 (-NotifyFailure@-$ActivityBase@VApplicationHostLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTa.c)
 *     ?OnClientWindowReadyForPresentationChanged@HostedApplicationExperienceManager@@AAEJPAUIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@PAUIClientWindowReadyForPresentationChangedEventArgs@3456@@Z @ 0x101B9A80 (-OnClientWindowReadyForPresentationChanged@HostedApplicationExperienceManager@@AAEJPAUIClientWin.c)
 *     ?StartActivity@ActivationWorkerThread@ApplicationHostTelemetry@@QAEXXZ @ 0x101BA83C (-StartActivity@ActivationWorkerThread@ApplicationHostTelemetry@@QAEXXZ.c)
 *     ?StartActivity@HandleViewCreated@ApplicationHostTelemetry@@QAEXXZ @ 0x101BA8B9 (-StartActivity@HandleViewCreated@ApplicationHostTelemetry@@QAEXXZ.c)
 *     ?StartActivity@HandleViewDestroyed@ApplicationHostTelemetry@@QAEXXZ @ 0x101BA936 (-StartActivity@HandleViewDestroyed@ApplicationHostTelemetry@@QAEXXZ.c)
 *     ?StartActivity@OnClientWindowReadyForPresentationChanged@ApplicationHostTelemetry@@QAEXXZ @ 0x101BA9B3 (-StartActivity@OnClientWindowReadyForPresentationChanged@ApplicationHostTelemetry@@QAEXXZ.c)
 *     ?Stop@?$ActivityBase@VApplicationHostLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEXJ@Z @ 0x101BAA30 (-Stop@-$ActivityBase@VApplicationHostLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0I.c)
 *     ?StopActivity@ActivationWorkerThread@ApplicationHostTelemetry@@MAEXXZ @ 0x101BAB20 (-StopActivity@ActivationWorkerThread@ApplicationHostTelemetry@@MAEXXZ.c)
 *     ?StopActivity@HandleViewCreated@ApplicationHostTelemetry@@MAEXXZ @ 0x101BACA0 (-StopActivity@HandleViewCreated@ApplicationHostTelemetry@@MAEXXZ.c)
 *     ?StopActivity@HandleViewDestroyed@ApplicationHostTelemetry@@MAEXXZ @ 0x101BAE20 (-StopActivity@HandleViewDestroyed@ApplicationHostTelemetry@@MAEXXZ.c)
 *     ?StopActivity@OnClientWindowReadyForPresentationChanged@ApplicationHostTelemetry@@MAEXXZ @ 0x101BAFA0 (-StopActivity@OnClientWindowReadyForPresentationChanged@ApplicationHostTelemetry@@MAEXXZ.c)
 *     ?reset@?$shared_object@V?$ActivityData@VApplicationHostLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VApplicationHostLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QAEXXZ @ 0x101BBEEA (-reset@-$shared_object@V-$ActivityData@VApplicationHostLogging@@U_TlgReflectorTag_Param0IsProvid.c)
 *     ?zInternalStart@?$_TlgActivityBase@V?$ActivityData@VApplicationHostLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VApplicationHostLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@$0CAAAAAAAAAAA@$04@@QAEXXZ @ 0x101BBFF5 (-zInternalStart@-$_TlgActivityBase@V-$ActivityData@VApplicationHostLogging@@U_TlgReflectorTag_Pa.c)
 * Callees:
 *     ?get@?$static_lazy@VApplicationHostLogging@@@details@wil@@QAEPAVApplicationHostLogging@@P6AXXZ@Z @ 0x101B65C6 (-get@-$static_lazy@VApplicationHostLogging@@@details@wil@@QAEPAVApplicationHostLogging@@P6AXXZ@Z.c)
 */

struct ApplicationHostLogging *__stdcall ApplicationHostLogging::Instance()
{
  return (struct ApplicationHostLogging *)wil::details::static_lazy<ApplicationHostLogging>::get(_lambda_7ccd9e3125ae6876875d4d298cfc20b9_::_lambda_invoker_cdecl_);
}
