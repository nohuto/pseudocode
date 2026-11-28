/*
 * XREFs of ?ExceptionThrown@FeatureFunctorHost@details@wil@@UAEJPAX@Z @ 0x101B15F0
 * Callers:
 *     <none>
 * Callees:
 *     ?RethrowCaughtException@wil@@YGXXZ @ 0x1019C1EA (-RethrowCaughtException@wil@@YGXXZ.c)
 *     ?_FailFastImmediate_Unexpected@in1diag3@details@wil@@YGXXZ @ 0x1019C5A6 (-_FailFastImmediate_Unexpected@in1diag3@details@wil@@YGXXZ.c)
 *     ?ReportFeatureCaughtException@details@wil@@YGXAAVThreadErrorContext@2@IABUDiagnosticsInfo@2@PAX@Z @ 0x101B2490 (-ReportFeatureCaughtException@details@wil@@YGXAAVThreadErrorContext@2@IABUDiagnosticsInfo@2@PAX@.c)
 */

/*
 * Hex-Rays decompilation failed for ?ExceptionThrown@FeatureFunctorHost@details@wil@@UAEJPAX@Z @ 0x101B15F0
 * Reason: Hex-Rays returned no pseudocode for 0x101B15F0
 * Fallback: raw IDA disassembly follows.
 *
 * 00000000101B15F0: mov     edx, ecx
 * 00000000101B15F2: push    ecx; struct wil::ThreadErrorContext *
 * 00000000101B15F3: push    dword ptr [edx+10h]; this
 * 00000000101B15F6: lea     ecx, [edx+4]
 * 00000000101B15F9: mov     edx, [edx+14h]
 * 00000000101B15FC: call    ?ReportFeatureCaughtException@details@wil@@YGXAAVThreadErrorContext@2@IABUDiagnosticsInfo@2@PAX@Z; wil::details::ReportFeatureCaughtException(wil::ThreadErrorContext &,uint,wil::DiagnosticsInfo const &,void *)
 * 00000000101B1601: call    ?RethrowCaughtException@wil@@YGXXZ; wil::RethrowCaughtException(void)
 * 00000000101B1606: call    ?_FailFastImmediate_Unexpected@in1diag3@details@wil@@YGXXZ; wil::details::in1diag3::_FailFastImmediate_Unexpected(void)
 */
