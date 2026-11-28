/*
 * XREFs of ?Instance@KeyboardOcclusionMitigationLogging@@KGPAV1@XZ @ 0x100AED2D
 * Callers:
 *     ?_MitigateWindow@CKeyboardOcclusionMitigation@@AAE_NPAUHWND__@@@Z @ 0x100BD527 (-_MitigateWindow@CKeyboardOcclusionMitigation@@AAE_NPAUHWND__@@@Z.c)
 *     ?StartActivity@Mitigated@KeyboardOcclusionMitigationTelemetry@@QAEXXZ @ 0x100D8390 (-StartActivity@Mitigated@KeyboardOcclusionMitigationTelemetry@@QAEXXZ.c)
 *     ?zInternalStart@?$ActivityBase@VKeyboardOcclusionMitigationLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEXXZ @ 0x100D83DA (-zInternalStart@-$ActivityBase@VKeyboardOcclusionMitigationLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_T.c)
 *     ?reset@?$shared_object@V?$ActivityData@VKeyboardOcclusionMitigationLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VKeyboardOcclusionMitigationLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QAEXXZ @ 0x100D9213 (-reset@-$shared_object@V-$ActivityData@VKeyboardOcclusionMitigationLogging@@U_TlgReflectorTag_Pa.c)
 *     ?Stop@Mitigated@KeyboardOcclusionMitigationTelemetry@@QAEXUtagRECT@@0000PBGW4IHM_DISPLAY_MODE@@_N33333@Z @ 0x10141733 (-Stop@Mitigated@KeyboardOcclusionMitigationTelemetry@@QAEXUtagRECT@@0000PBGW4IHM_DISPLAY_MODE@@_.c)
 *     ??1Mitigated@KeyboardOcclusionMitigationTelemetry@@QAE@XZ @ 0x102AE4B8 (--1Mitigated@KeyboardOcclusionMitigationTelemetry@@QAE@XZ.c)
 *     ?NotifyFailure@?$ActivityBase@VKeyboardOcclusionMitigationLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@UAE_NABUFailureInfo@2@@Z @ 0x102AE590 (-NotifyFailure@-$ActivityBase@VKeyboardOcclusionMitigationLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_Tl.c)
 *     ?StopActivity@Mitigated@KeyboardOcclusionMitigationTelemetry@@MAEXXZ @ 0x102AE870 (-StopActivity@Mitigated@KeyboardOcclusionMitigationTelemetry@@MAEXXZ.c)
 * Callees:
 *     ?get@?$static_lazy@VKeyboardOcclusionMitigationLogging@@@details@wil@@QAEPAVKeyboardOcclusionMitigationLogging@@P6AXXZ@Z @ 0x100D844C (-get@-$static_lazy@VKeyboardOcclusionMitigationLogging@@@details@wil@@QAEPAVKeyboardOcclusionMit.c)
 */

struct KeyboardOcclusionMitigationLogging *__stdcall KeyboardOcclusionMitigationLogging::Instance()
{
  return (struct KeyboardOcclusionMitigationLogging *)wil::details::static_lazy<KeyboardOcclusionMitigationLogging>::get(_lambda_05162548482de5c532332c1d2d39a0ab_::_lambda_invoker_cdecl_);
}
