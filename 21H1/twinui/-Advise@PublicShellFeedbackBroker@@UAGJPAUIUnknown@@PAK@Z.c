/*
 * XREFs of ?Advise@PublicShellFeedbackBroker@@UAGJPAUIUnknown@@PAK@Z @ 0x10265D00
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?add_CaptureProcessed@PublicShellFeedbackBroker@@UAGJPAUIUnknown@@PAK@Z @ 0x10266EB0 (-add_CaptureProcessed@PublicShellFeedbackBroker@@UAGJPAUIUnknown@@PAK@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?Advise@PublicShellFeedbackBroker@@UAGJPAUIUnknown@@PAK@Z @ 0x10265D00
 * Reason: Hex-Rays returned no pseudocode for 0x10265D00
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000010265D00: mov     edi, edi
 * 0000000010265D02: push    ebp; char *
 * 0000000010265D03: mov     ebp, esp
 * 0000000010265D05: mov     eax, [ebp+this]
 * 0000000010265D08: push    esi; unsigned int
 * 0000000010265D09: push    [ebp+arg_8]; unsigned int *
 * 0000000010265D0C: add     eax, 0FFFFFFFCh
 * 0000000010265D0F: push    [ebp+arg_4]; struct IUnknown *
 * 0000000010265D12: push    eax; this
 * 0000000010265D13: call    ?add_CaptureProcessed@PublicShellFeedbackBroker@@UAGJPAUIUnknown@@PAK@Z; PublicShellFeedbackBroker::add_CaptureProcessed(IUnknown *,ulong *)
 * 0000000010265D18: mov     esi, eax
 * 0000000010265D1A: test    esi, esi
 * 0000000010265D1C: jns     short loc_10265D31
 * 0000000010265D1E: mov     ecx, [ebp+4]
 * 0000000010265D21: mov     edx, 1AEh
 * 0000000010265D26: push    esi; void *
 * 0000000010265D27: push    offset aShellTwinuiFee_2; "shell\\twinui\\feedback\\lib\\publicfee"...
 * 0000000010265D2C: call    ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::Return_Hr(void *,uint,char const *,long)
 * 0000000010265D31: mov     eax, esi
 * 0000000010265D33: pop     esi
 * 0000000010265D34: pop     ebp
 * 0000000010265D35: retn    0Ch
 */
