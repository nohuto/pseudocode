/*
 * XREFs of ?StopCapture@StringFeedbackEngineExternal@@UAEXXZ @ 0x10267A30
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x1012E7E6 (-_Throw_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?StopCapture@StringFeedbackEngineExternal@@UAEXXZ @ 0x10267A30
 * Reason: Hex-Rays returned no pseudocode for 0x10267A30
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000010267A30: mov     edi, edi
 * 0000000010267A32: push    ebp; unsigned int
 * 0000000010267A33: mov     ebp, esp
 * 0000000010267A35: mov     eax, [ecx+4]
 * 0000000010267A38: push    esi
 * 0000000010267A39: push    eax
 * 0000000010267A3A: mov     ecx, [eax]
 * 0000000010267A3C: mov     esi, [ecx+1Ch]
 * 0000000010267A3F: mov     ecx, esi; this
 * 0000000010267A41: call    ds:___guard_check_icall_fptr; wil::TraceLoggingProvider::Initialize(void) ...
 * 0000000010267A47: call    esi
 * 0000000010267A49: pop     esi
 * 0000000010267A4A: test    eax, eax
 * 0000000010267A4C: jns     short loc_10267A5F
 * 0000000010267A4E: mov     ecx, [ebp+4]
 * 0000000010267A51: push    eax; void *
 * 0000000010267A52: push    offset aShellTwinuiFee_1; "shell\\twinui\\feedback\\lib\\stringfee"...
 * 0000000010267A57: push    2Eh ; '.'
 * 0000000010267A59: pop     edx
 * 0000000010267A5A: call    ?_Throw_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::_Throw_Hr(void *,uint,char const *,long)
 * 0000000010267A5F: pop     ebp
 * 0000000010267A60: retn
 */
