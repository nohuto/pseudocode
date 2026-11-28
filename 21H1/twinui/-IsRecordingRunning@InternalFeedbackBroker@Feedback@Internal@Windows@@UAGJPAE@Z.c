/*
 * XREFs of ?IsRecordingRunning@InternalFeedbackBroker@Feedback@Internal@Windows@@UAGJPAE@Z @ 0x10262190
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?HasFeedbackLogCollectionCapability@Feedback@Internal@Windows@@YGJXZ @ 0x10261B64 (-HasFeedbackLogCollectionCapability@Feedback@Internal@Windows@@YGJXZ.c)
 */

/*
 * Hex-Rays decompilation failed for ?IsRecordingRunning@InternalFeedbackBroker@Feedback@Internal@Windows@@UAGJPAE@Z @ 0x10262190
 * Reason: Hex-Rays returned no pseudocode for 0x10262190
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000010262190: mov     edi, edi
 * 0000000010262192: push    ebp; char *
 * 0000000010262193: mov     ebp, esp
 * 0000000010262195: push    esi; unsigned int
 * 0000000010262196: call    ?HasFeedbackLogCollectionCapability@Feedback@Internal@Windows@@YGJXZ; Windows::Internal::Feedback::HasFeedbackLogCollectionCapability(void)
 * 000000001026219B: mov     esi, eax
 * 000000001026219D: test    esi, esi
 * 000000001026219F: jns     short loc_102621B8
 * 00000000102621A1: mov     ecx, [ebp+4]
 * 00000000102621A4: mov     edx, 16Dh
 * 00000000102621A9: push    esi; void *
 * 00000000102621AA: push    offset aShellTwinuiFee; "shell\\twinui\\feedback\\lib\\feedbackb"...
 * 00000000102621AF: call    ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::Return_Hr(void *,uint,char const *,long)
 * 00000000102621B4: mov     eax, esi
 * 00000000102621B6: jmp     short loc_102621D8
 * 00000000102621B8: mov     ecx, [ebp+arg_4]
 * 00000000102621BB: test    ecx, ecx
 * 00000000102621BD: jz      short loc_102621D6
 * 00000000102621BF: mov     eax, [ebp+this]
 * 00000000102621C2: cmp     dword ptr [eax+1Ch], 0
 * 00000000102621C6: jz      short loc_102621D2
 * 00000000102621C8: cmp     dword ptr [eax+1Ch], 0FFFFFFFFh
 * 00000000102621CC: jz      short loc_102621D2
 * 00000000102621CE: mov     al, 1
 * 00000000102621D0: jmp     short loc_102621D4
 * 00000000102621D2: xor     al, al
 * 00000000102621D4: mov     [ecx], al
 * 00000000102621D6: xor     eax, eax
 * 00000000102621D8: pop     esi
 * 00000000102621D9: pop     ebp
 * 00000000102621DA: retn    8
 */
