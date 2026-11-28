/*
 * XREFs of ?GetContextAndNotifyFailure@details@wil@@YGXPAUFailureInfo@2@PADI@Z @ 0x699619B0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetLastError@wil@@YGXABUFailureInfo@1@@Z @ 0x69961A0E (-SetLastError@wil@@YGXABUFailureInfo@1@@Z.c)
 *     ?GetContextAndNotifyFailure@ThreadFailureCallbackHolder@details@wil@@SGXPAUFailureInfo@3@PADI@Z @ 0x69961A7E (-GetContextAndNotifyFailure@ThreadFailureCallbackHolder@details@wil@@SGXPAUFailureInfo@3@PADI@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?GetContextAndNotifyFailure@details@wil@@YGXPAUFailureInfo@2@PADI@Z @ 0x699619B0
 * Reason: Hex-Rays returned no pseudocode for 0x699619B0
 * Fallback: raw IDA disassembly follows.
 *
 * 00000000699619B0: mov     edi, edi
 * 00000000699619B2: push    ebp; this
 * 00000000699619B3: mov     ebp, esp
 * 00000000699619B5: push    [ebp+arg_8]; struct wil::FailureInfo *
 * 00000000699619B8: mov     edx, [ebp+arg_4]
 * 00000000699619BB: mov     ecx, [ebp+this]
 * 00000000699619BE: call    ?GetContextAndNotifyFailure@ThreadFailureCallbackHolder@details@wil@@SGXPAUFailureInfo@3@PADI@Z; wil::details::ThreadFailureCallbackHolder::GetContextAndNotifyFailure(wil::FailureInfo *,char *,uint)
 * 00000000699619C3: mov     ecx, [ebp+this]
 * 00000000699619C6: call    ?SetLastError@wil@@YGXABUFailureInfo@1@@Z; wil::SetLastError(wil::FailureInfo const &)
 * 00000000699619CB: pop     ebp
 * 00000000699619CC: retn    0Ch
 */
