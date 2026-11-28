/*
 * XREFs of ?_GetSessionWindow@CTransportControlsManager@@AAEJPAPAUHWND__@@@Z @ 0x103CAB4E
 * Callers:
 *     ?SwitchToCurrentMediaApp@CTransportControlsManager@@QAEJXZ @ 0x103C95EE (-SwitchToCurrentMediaApp@CTransportControlsManager@@QAEJXZ.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?_GetSessionWindow@CTransportControlsManager@@AAEJPAPAUHWND__@@@Z @ 0x103CAB4E
 * Reason: Hex-Rays returned no pseudocode for 0x103CAB4E
 * Fallback: raw IDA disassembly follows.
 *
 * 00000000103CAB4E: mov     edi, edi
 * 00000000103CAB50: push    ebp; char *
 * 00000000103CAB51: mov     ebp, esp
 * 00000000103CAB53: mov     ecx, [ecx+10h]
 * 00000000103CAB56: push    esi; unsigned int
 * 00000000103CAB57: test    ecx, ecx
 * 00000000103CAB59: jz      short loc_103CAB7B
 * 00000000103CAB5B: mov     eax, [ecx]
 * 00000000103CAB5D: push    [ebp+arg_0]
 * 00000000103CAB60: push    ecx
 * 00000000103CAB61: mov     esi, [eax+1Ch]
 * 00000000103CAB64: mov     ecx, esi; this
 * 00000000103CAB66: call    ds:___guard_check_icall_fptr; wil::TraceLoggingProvider::Initialize(void) ...
 * 00000000103CAB6C: call    esi
 * 00000000103CAB6E: mov     esi, eax
 * 00000000103CAB70: test    esi, esi
 * 00000000103CAB72: jns     short loc_103CAB93
 * 00000000103CAB74: mov     edx, 23Ch
 * 00000000103CAB79: jmp     short loc_103CAB85
 * 00000000103CAB7B: mov     esi, 80070490h
 * 00000000103CAB80: mov     edx, 23Eh
 * 00000000103CAB85: mov     ecx, [ebp+4]
 * 00000000103CAB88: push    esi; void *
 * 00000000103CAB89: push    offset aShellLibAudiof_0; "shell\\lib\\audioflyout\\lib\\transport"...
 * 00000000103CAB8E: call    ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::Return_Hr(void *,uint,char const *,long)
 * 00000000103CAB93: mov     eax, esi
 * 00000000103CAB95: pop     esi
 * 00000000103CAB96: pop     ebp
 * 00000000103CAB97: retn    4
 */
