/*
 * XREFs of _lambda_ce3c8a4a9eea70bd1e0c3e48f66c943d_::operator() @ 0x1014FA71
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_ce3c8a4a9eea70bd1e0c3e48f66c943d___::Run @ 0x10150A00 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_ce3c8a4a9eea70bd1e0c3e48f66c943d___--Run.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

/*
 * Hex-Rays decompilation failed for _lambda_ce3c8a4a9eea70bd1e0c3e48f66c943d_::operator() @ 0x1014FA71
 * Reason: Hex-Rays returned no pseudocode for 0x1014FA71
 * Fallback: raw IDA disassembly follows.
 *
 * 000000001014FA71: mov     edi, edi
 * 000000001014FA73: push    ebp; char *
 * 000000001014FA74: mov     ebp, esp
 * 000000001014FA76: mov     eax, [ecx]
 * 000000001014FA78: add     eax, 34h ; '4'
 * 000000001014FA7B: push    esi; unsigned int
 * 000000001014FA7C: push    0
 * 000000001014FA7E: push    dword ptr [ecx+4]
 * 000000001014FA81: mov     edx, [eax]
 * 000000001014FA83: push    eax
 * 000000001014FA84: mov     esi, [edx+14h]
 * 000000001014FA87: mov     ecx, esi; this
 * 000000001014FA89: call    ds:___guard_check_icall_fptr; wil::TraceLoggingProvider::Initialize(void) ...
 * 000000001014FA8F: call    esi
 * 000000001014FA91: mov     esi, eax
 * 000000001014FA93: test    esi, esi
 * 000000001014FA95: jns     short loc_1014FAAA
 * 000000001014FA97: mov     ecx, [ebp+4]
 * 000000001014FA9A: mov     edx, 290h
 * 000000001014FA9F: push    esi; void *
 * 000000001014FAA0: push    offset aShellTwinuiTab_0; "shell\\twinui\\tabletmodecontroller\\li"...
 * 000000001014FAA5: call    ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::Return_Hr(void *,uint,char const *,long)
 * 000000001014FAAA: mov     eax, esi
 * 000000001014FAAC: pop     esi
 * 000000001014FAAD: pop     ebp
 * 000000001014FAAE: retn
 */
