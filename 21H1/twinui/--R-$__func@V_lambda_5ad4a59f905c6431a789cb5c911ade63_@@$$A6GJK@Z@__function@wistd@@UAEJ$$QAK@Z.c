/*
 * XREFs of ??R?$__func@V_lambda_5ad4a59f905c6431a789cb5c911ade63_@@$$A6GJK@Z@__function@wistd@@UAEJ$$QAK@Z @ 0x10131990
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ??R?$__func@V_lambda_5ad4a59f905c6431a789cb5c911ade63_@@$$A6GJK@Z@__function@wistd@@UAEJ$$QAK@Z @ 0x10131990
 * Reason: Hex-Rays returned no pseudocode for 0x10131990
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000010131990: mov     edi, edi
 * 0000000010131992: push    ebp; char *
 * 0000000010131993: mov     ebp, esp
 * 0000000010131995: mov     eax, [ebp+arg_0]
 * 0000000010131998: push    esi; unsigned int
 * 0000000010131999: mov     esi, [ecx+8]
 * 000000001013199C: push    dword ptr [eax]
 * 000000001013199E: push    dword ptr [ecx+4]
 * 00000000101319A1: mov     ecx, esi; this
 * 00000000101319A3: call    ds:___guard_check_icall_fptr; wil::TraceLoggingProvider::Initialize(void) ...
 * 00000000101319A9: call    esi
 * 00000000101319AB: mov     esi, eax
 * 00000000101319AD: test    esi, esi
 * 00000000101319AF: jns     short loc_101319C2
 * 00000000101319B1: mov     ecx, [ebp+4]
 * 00000000101319B4: push    esi; void *
 * 00000000101319B5: push    offset aShellIncSmartc; "Shell\\inc\\SmartCookie.h"
 * 00000000101319BA: push    2Eh ; '.'
 * 00000000101319BC: pop     edx
 * 00000000101319BD: call    ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::Return_Hr(void *,uint,char const *,long)
 * 00000000101319C2: mov     eax, esi
 * 00000000101319C4: pop     esi
 * 00000000101319C5: pop     ebp
 * 00000000101319C6: retn    4
 */
