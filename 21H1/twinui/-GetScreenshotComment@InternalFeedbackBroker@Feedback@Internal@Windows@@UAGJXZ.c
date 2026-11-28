/*
 * XREFs of ?GetScreenshotComment@InternalFeedbackBroker@Feedback@Internal@Windows@@UAGJXZ @ 0x10261AD0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?HasFeedbackLogCollectionCapability@Feedback@Internal@Windows@@YGJXZ @ 0x10261B64 (-HasFeedbackLogCollectionCapability@Feedback@Internal@Windows@@YGJXZ.c)
 */

/*
 * Hex-Rays decompilation failed for ?GetScreenshotComment@InternalFeedbackBroker@Feedback@Internal@Windows@@UAGJXZ @ 0x10261AD0
 * Reason: Hex-Rays returned no pseudocode for 0x10261AD0
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000010261AD0: mov     edi, edi
 * 0000000010261AD2: push    ebp; char *
 * 0000000010261AD3: mov     ebp, esp
 * 0000000010261AD5: push    esi; unsigned int
 * 0000000010261AD6: call    ?HasFeedbackLogCollectionCapability@Feedback@Internal@Windows@@YGJXZ; Windows::Internal::Feedback::HasFeedbackLogCollectionCapability(void)
 * 0000000010261ADB: mov     esi, eax
 * 0000000010261ADD: test    esi, esi
 * 0000000010261ADF: jns     short loc_10261AF8
 * 0000000010261AE1: mov     ecx, [ebp+4]
 * 0000000010261AE4: mov     edx, 14Bh
 * 0000000010261AE9: push    esi; void *
 * 0000000010261AEA: push    offset aShellTwinuiFee; "shell\\twinui\\feedback\\lib\\feedbackb"...
 * 0000000010261AEF: call    ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::Return_Hr(void *,uint,char const *,long)
 * 0000000010261AF4: mov     eax, esi
 * 0000000010261AF6: jmp     short loc_10261AFA
 * 0000000010261AF8: xor     eax, eax
 * 0000000010261AFA: pop     esi
 * 0000000010261AFB: pop     ebp
 * 0000000010261AFC: retn    4
 */
