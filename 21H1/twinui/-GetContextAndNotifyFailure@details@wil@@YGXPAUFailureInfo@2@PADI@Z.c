/*
 * XREFs of ?GetContextAndNotifyFailure@details@wil@@YGXPAUFailureInfo@2@PADI@Z @ 0x100B93C0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetLastError@wil@@YGXABUFailureInfo@1@@Z @ 0x100B940B (-SetLastError@wil@@YGXABUFailureInfo@1@@Z.c)
 *     ?GetContextAndNotifyFailure@ThreadFailureCallbackHolder@details@wil@@SGXPAUFailureInfo@3@PADI@Z @ 0x100B945A (-GetContextAndNotifyFailure@ThreadFailureCallbackHolder@details@wil@@SGXPAUFailureInfo@3@PADI@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?GetContextAndNotifyFailure@details@wil@@YGXPAUFailureInfo@2@PADI@Z @ 0x100B93C0
 * Reason: Hex-Rays returned no pseudocode for 0x100B93C0
 * Fallback: raw IDA disassembly follows.
 *
 * 00000000100B93C0: mov     edi, edi
 * 00000000100B93C2: push    ebp; this
 * 00000000100B93C3: mov     ebp, esp
 * 00000000100B93C5: push    [ebp+arg_8]; struct wil::FailureInfo *
 * 00000000100B93C8: mov     edx, [ebp+arg_4]
 * 00000000100B93CB: mov     ecx, [ebp+this]
 * 00000000100B93CE: call    ?GetContextAndNotifyFailure@ThreadFailureCallbackHolder@details@wil@@SGXPAUFailureInfo@3@PADI@Z; wil::details::ThreadFailureCallbackHolder::GetContextAndNotifyFailure(wil::FailureInfo *,char *,uint)
 * 00000000100B93D3: mov     ecx, [ebp+this]
 * 00000000100B93D6: call    ?SetLastError@wil@@YGXABUFailureInfo@1@@Z; wil::SetLastError(wil::FailureInfo const &)
 * 00000000100B93DB: pop     ebp
 * 00000000100B93DC: retn    0Ch
 */
