/*
 * XREFs of ?Unadvise@PublicShellFeedbackBroker@@UAGJK@Z @ 0x10266E10
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?remove_CaptureProcessed@PublicShellFeedbackBroker@@UAGJK@Z @ 0x10267070 (-remove_CaptureProcessed@PublicShellFeedbackBroker@@UAGJK@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?Unadvise@PublicShellFeedbackBroker@@UAGJK@Z @ 0x10266E10
 * Reason: Hex-Rays returned no pseudocode for 0x10266E10
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000010266E10: mov     edi, edi
 * 0000000010266E12: push    ebp; char *
 * 0000000010266E13: mov     ebp, esp
 * 0000000010266E15: mov     eax, [ebp+this]
 * 0000000010266E18: push    esi; unsigned int
 * 0000000010266E19: push    [ebp+arg_4]; unsigned int
 * 0000000010266E1C: add     eax, 0FFFFFFFCh
 * 0000000010266E1F: push    eax; this
 * 0000000010266E20: call    ?remove_CaptureProcessed@PublicShellFeedbackBroker@@UAGJK@Z; PublicShellFeedbackBroker::remove_CaptureProcessed(ulong)
 * 0000000010266E25: mov     esi, eax
 * 0000000010266E27: test    esi, esi
 * 0000000010266E29: jns     short loc_10266E3E
 * 0000000010266E2B: mov     ecx, [ebp+4]
 * 0000000010266E2E: mov     edx, 1B3h
 * 0000000010266E33: push    esi; void *
 * 0000000010266E34: push    offset aShellTwinuiFee_2; "shell\\twinui\\feedback\\lib\\publicfee"...
 * 0000000010266E39: call    ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::Return_Hr(void *,uint,char const *,long)
 * 0000000010266E3E: mov     eax, esi
 * 0000000010266E40: pop     esi
 * 0000000010266E41: pop     ebp
 * 0000000010266E42: retn    8
 */
