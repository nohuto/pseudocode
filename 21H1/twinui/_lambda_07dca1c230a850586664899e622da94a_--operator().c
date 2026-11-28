/*
 * XREFs of _lambda_07dca1c230a850586664899e622da94a_::operator() @ 0x1014AAD4
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_07dca1c230a850586664899e622da94a___::Run @ 0x1014AB50 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_07dca1c230a850586664899e622da94a___--Run.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

/*
 * Hex-Rays decompilation failed for _lambda_07dca1c230a850586664899e622da94a_::operator() @ 0x1014AAD4
 * Reason: Hex-Rays returned no pseudocode for 0x1014AAD4
 * Fallback: raw IDA disassembly follows.
 *
 * 000000001014AAD4: mov     edi, edi
 * 000000001014AAD6: push    ebp; char *
 * 000000001014AAD7: mov     ebp, esp
 * 000000001014AAD9: mov     eax, [ecx+4]
 * 000000001014AADC: push    esi; unsigned int
 * 000000001014AADD: push    eax
 * 000000001014AADE: mov     ecx, [eax]
 * 000000001014AAE0: mov     esi, [ecx+18h]
 * 000000001014AAE3: mov     ecx, esi; this
 * 000000001014AAE5: call    ds:___guard_check_icall_fptr; wil::TraceLoggingProvider::Initialize(void) ...
 * 000000001014AAEB: call    esi
 * 000000001014AAED: mov     esi, eax
 * 000000001014AAEF: test    esi, esi
 * 000000001014AAF1: jns     short loc_1014AB0A
 * 000000001014AAF3: mov     ecx, [ebp+4]
 * 000000001014AAF6: mov     edx, 0E0h
 * 000000001014AAFB: push    esi; void *
 * 000000001014AAFC: push    offset aShellTwinuiShe; "shell\\twinui\\shelltargetingtracker\\l"...
 * 000000001014AB01: call    ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::Return_Hr(void *,uint,char const *,long)
 * 000000001014AB06: mov     eax, esi
 * 000000001014AB08: jmp     short loc_1014AB0C
 * 000000001014AB0A: xor     eax, eax
 * 000000001014AB0C: pop     esi
 * 000000001014AB0D: pop     ebp
 * 000000001014AB0E: retn
 */
