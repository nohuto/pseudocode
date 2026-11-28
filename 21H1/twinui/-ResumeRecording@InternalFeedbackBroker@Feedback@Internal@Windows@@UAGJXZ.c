/*
 * XREFs of ?ResumeRecording@InternalFeedbackBroker@Feedback@Internal@Windows@@UAGJXZ @ 0x102628B0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?HasFeedbackLogCollectionCapability@Feedback@Internal@Windows@@YGJXZ @ 0x10261B64 (-HasFeedbackLogCollectionCapability@Feedback@Internal@Windows@@YGJXZ.c)
 */

/*
 * Hex-Rays decompilation failed for ?ResumeRecording@InternalFeedbackBroker@Feedback@Internal@Windows@@UAGJXZ @ 0x102628B0
 * Reason: Hex-Rays returned no pseudocode for 0x102628B0
 * Fallback: raw IDA disassembly follows.
 *
 * 00000000102628B0: mov     edi, edi
 * 00000000102628B2: push    ebp; char *
 * 00000000102628B3: mov     ebp, esp
 * 00000000102628B5: push    esi; unsigned int
 * 00000000102628B6: call    ?HasFeedbackLogCollectionCapability@Feedback@Internal@Windows@@YGJXZ; Windows::Internal::Feedback::HasFeedbackLogCollectionCapability(void)
 * 00000000102628BB: mov     esi, eax
 * 00000000102628BD: test    esi, esi
 * 00000000102628BF: jns     short loc_102628D8
 * 00000000102628C1: mov     ecx, [ebp+4]
 * 00000000102628C4: mov     edx, 145h
 * 00000000102628C9: push    esi; void *
 * 00000000102628CA: push    offset aShellTwinuiFee; "shell\\twinui\\feedback\\lib\\feedbackb"...
 * 00000000102628CF: call    ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::Return_Hr(void *,uint,char const *,long)
 * 00000000102628D4: mov     eax, esi
 * 00000000102628D6: jmp     short loc_102628DA
 * 00000000102628D8: xor     eax, eax
 * 00000000102628DA: pop     esi
 * 00000000102628DB: pop     ebp
 * 00000000102628DC: retn    4
 */
