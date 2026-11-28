/*
 * XREFs of ?StartCapture@PublicShellFeedbackBroker@@UAGJPAUHWND__@@PBG@Z @ 0x10266B80
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?StartCaptureEx@PublicShellFeedbackBroker@@UAGJPAUHWND__@@PBGW4STRING_FEEDBACK_KIND@@@Z @ 0x10266BC0 (-StartCaptureEx@PublicShellFeedbackBroker@@UAGJPAUHWND__@@PBGW4STRING_FEEDBACK_KIND@@@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?StartCapture@PublicShellFeedbackBroker@@UAGJPAUHWND__@@PBG@Z @ 0x10266B80
 * Reason: Hex-Rays returned no pseudocode for 0x10266B80
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000010266B80: mov     edi, edi
 * 0000000010266B82: push    ebp; char *
 * 0000000010266B83: mov     ebp, esp
 * 0000000010266B85: push    esi; unsigned int
 * 0000000010266B86: push    0FFFFFFFFh
 * 0000000010266B88: push    [ebp+arg_8]
 * 0000000010266B8B: push    [ebp+arg_4]
 * 0000000010266B8E: push    [ebp+this]
 * 0000000010266B91: call    ?StartCaptureEx@PublicShellFeedbackBroker@@UAGJPAUHWND__@@PBGW4STRING_FEEDBACK_KIND@@@Z; PublicShellFeedbackBroker::StartCaptureEx(HWND__ *,ushort const *,STRING_FEEDBACK_KIND)
 * 0000000010266B96: mov     esi, eax
 * 0000000010266B98: test    esi, esi
 * 0000000010266B9A: jns     short loc_10266BAF
 * 0000000010266B9C: mov     ecx, [ebp+4]
 * 0000000010266B9F: mov     edx, 159h
 * 0000000010266BA4: push    esi; void *
 * 0000000010266BA5: push    offset aShellTwinuiFee_2; "shell\\twinui\\feedback\\lib\\publicfee"...
 * 0000000010266BAA: call    ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::Return_Hr(void *,uint,char const *,long)
 * 0000000010266BAF: mov     eax, esi
 * 0000000010266BB1: pop     esi
 * 0000000010266BB2: pop     ebp
 * 0000000010266BB3: retn    0Ch
 */
