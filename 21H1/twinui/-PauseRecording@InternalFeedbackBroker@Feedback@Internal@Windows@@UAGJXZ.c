/*
 * XREFs of ?PauseRecording@InternalFeedbackBroker@Feedback@Internal@Windows@@UAGJXZ @ 0x10262370
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?HasFeedbackLogCollectionCapability@Feedback@Internal@Windows@@YGJXZ @ 0x10261B64 (-HasFeedbackLogCollectionCapability@Feedback@Internal@Windows@@YGJXZ.c)
 */

/*
 * Hex-Rays decompilation failed for ?PauseRecording@InternalFeedbackBroker@Feedback@Internal@Windows@@UAGJXZ @ 0x10262370
 * Reason: Hex-Rays returned no pseudocode for 0x10262370
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000010262370: mov     edi, edi
 * 0000000010262372: push    ebp; char *
 * 0000000010262373: mov     ebp, esp
 * 0000000010262375: push    esi; unsigned int
 * 0000000010262376: call    ?HasFeedbackLogCollectionCapability@Feedback@Internal@Windows@@YGJXZ; Windows::Internal::Feedback::HasFeedbackLogCollectionCapability(void)
 * 000000001026237B: mov     esi, eax
 * 000000001026237D: test    esi, esi
 * 000000001026237F: jns     short loc_10262398
 * 0000000010262381: mov     ecx, [ebp+4]
 * 0000000010262384: mov     edx, 13Fh
 * 0000000010262389: push    esi; void *
 * 000000001026238A: push    offset aShellTwinuiFee; "shell\\twinui\\feedback\\lib\\feedbackb"...
 * 000000001026238F: call    ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::Return_Hr(void *,uint,char const *,long)
 * 0000000010262394: mov     eax, esi
 * 0000000010262396: jmp     short loc_1026239A
 * 0000000010262398: xor     eax, eax
 * 000000001026239A: pop     esi
 * 000000001026239B: pop     ebp
 * 000000001026239C: retn    4
 */
