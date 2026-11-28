/*
 * XREFs of _lambda_13cdf73b4f8aea94d6a7273e4cc270f4_::_lambda_invoker_stdcall_ @ 0x100D9160
 * Callers:
 *     <none>
 * Callees:
 *     ?PostToUIThread@ExperienceManagerUtils@@YGJPAUIUnknown@@PAXIJ@Z @ 0x100E8EE5 (-PostToUIThread@ExperienceManagerUtils@@YGJPAUIUnknown@@PAXIJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

/*
 * Hex-Rays decompilation failed for _lambda_13cdf73b4f8aea94d6a7273e4cc270f4_::_lambda_invoker_stdcall_ @ 0x100D9160
 * Reason: Hex-Rays returned no pseudocode for 0x100D9160
 * Fallback: raw IDA disassembly follows.
 *
 * 00000000100D9160: mov     edi, edi
 * 00000000100D9162: push    ebp; unsigned int
 * 00000000100D9163: mov     ebp, esp
 * 00000000100D9165: push    0; struct IUnknown *
 * 00000000100D9167: push    [ebp+arg_4]; this
 * 00000000100D916A: xor     edx, edx
 * 00000000100D916C: call    ?PostToUIThread@ExperienceManagerUtils@@YGJPAUIUnknown@@PAXIJ@Z; ExperienceManagerUtils::PostToUIThread(IUnknown *,void *,uint,long)
 * 00000000100D9171: test    eax, eax
 * 00000000100D9173: js      loc_101853E8
 * 00000000100D9179: pop     ebp
 * 00000000100D917A: retn    0Ch
 * 00000000101853E8: mov     ecx, [ebp+4]
 * 00000000101853EB: mov     edx, 0D5h
 * 00000000101853F0: push    eax; void *
 * 00000000101853F1: push    offset aShellTwinuiExp_1; "shell\\twinui\\experiencemanagers\\lib"...
 * 00000000101853F6: call    ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::_Log_Hr(void *,uint,char const *,long)
 * 00000000101853FB: jmp     loc_100D9179
 */
