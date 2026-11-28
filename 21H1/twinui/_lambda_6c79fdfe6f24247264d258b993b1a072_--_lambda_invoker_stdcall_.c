/*
 * XREFs of _lambda_6c79fdfe6f24247264d258b993b1a072_::_lambda_invoker_stdcall_ @ 0x10241700
 * Callers:
 *     <none>
 * Callees:
 *     ?PostToUIThread@ExperienceManagerUtils@@YGJPAUIUnknown@@PAXIJ@Z @ 0x100E8EE5 (-PostToUIThread@ExperienceManagerUtils@@YGJPAUIUnknown@@PAXIJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

/*
 * Hex-Rays decompilation failed for _lambda_6c79fdfe6f24247264d258b993b1a072_::_lambda_invoker_stdcall_ @ 0x10241700
 * Reason: Hex-Rays returned no pseudocode for 0x10241700
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000010241700: mov     edi, edi
 * 0000000010241702: push    ebp; unsigned int
 * 0000000010241703: mov     ebp, esp
 * 0000000010241705: push    0; struct IUnknown *
 * 0000000010241707: push    [ebp+arg_4]; this
 * 000000001024170A: xor     edx, edx
 * 000000001024170C: call    ?PostToUIThread@ExperienceManagerUtils@@YGJPAUIUnknown@@PAXIJ@Z; ExperienceManagerUtils::PostToUIThread(IUnknown *,void *,uint,long)
 * 0000000010241711: test    eax, eax
 * 0000000010241713: jns     short loc_10241728
 * 0000000010241715: mov     ecx, [ebp+4]
 * 0000000010241718: mov     edx, 0C8h
 * 000000001024171D: push    eax; void *
 * 000000001024171E: push    offset aShellTwinuiExp_1; "shell\\twinui\\experiencemanagers\\lib"...
 * 0000000010241723: call    ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::_Log_Hr(void *,uint,char const *,long)
 * 0000000010241728: pop     ebp
 * 0000000010241729: retn    10h
 */
