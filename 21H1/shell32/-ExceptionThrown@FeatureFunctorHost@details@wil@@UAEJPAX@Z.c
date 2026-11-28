/*
 * XREFs of ?ExceptionThrown@FeatureFunctorHost@details@wil@@UAEJPAX@Z @ 0x69A3E390
 * Callers:
 *     <none>
 * Callees:
 *     ?RethrowCaughtException@wil@@YGXXZ @ 0x69A1E28E (-RethrowCaughtException@wil@@YGXXZ.c)
 *     ?_FailFastImmediate_Unexpected@in1diag3@details@wil@@YGXXZ @ 0x69A1E6E7 (-_FailFastImmediate_Unexpected@in1diag3@details@wil@@YGXXZ.c)
 *     ?ReportFeatureCaughtException@details@wil@@YGXAAVThreadErrorContext@2@IABUDiagnosticsInfo@2@PAX@Z @ 0x69A4416A (-ReportFeatureCaughtException@details@wil@@YGXAAVThreadErrorContext@2@IABUDiagnosticsInfo@2@PAX@.c)
 */

/*
 * Hex-Rays decompilation failed for ?ExceptionThrown@FeatureFunctorHost@details@wil@@UAEJPAX@Z @ 0x69A3E390
 * Reason: Hex-Rays returned no pseudocode for 0x69A3E390
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000069A3E390: mov     edx, ecx
 * 0000000069A3E392: push    ecx; struct wil::ThreadErrorContext *
 * 0000000069A3E393: push    dword ptr [edx+10h]; this
 * 0000000069A3E396: lea     ecx, [edx+4]
 * 0000000069A3E399: mov     edx, [edx+14h]
 * 0000000069A3E39C: call    ?ReportFeatureCaughtException@details@wil@@YGXAAVThreadErrorContext@2@IABUDiagnosticsInfo@2@PAX@Z; wil::details::ReportFeatureCaughtException(wil::ThreadErrorContext &,uint,wil::DiagnosticsInfo const &,void *)
 * 0000000069A3E3A1: call    ?RethrowCaughtException@wil@@YGXXZ; wil::RethrowCaughtException(void)
 * 0000000069A3E3A6: call    ?_FailFastImmediate_Unexpected@in1diag3@details@wil@@YGXXZ; wil::details::in1diag3::_FailFastImmediate_Unexpected(void)
 */
