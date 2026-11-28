/*
 * XREFs of _lambda_48148862ee0dc4983d39f1fab05ffb91_::operator() @ 0x1014FA33
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_48148862ee0dc4983d39f1fab05ffb91___::Run @ 0x101509E0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_48148862ee0dc4983d39f1fab05ffb91___--Run.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

/*
 * Hex-Rays decompilation failed for _lambda_48148862ee0dc4983d39f1fab05ffb91_::operator() @ 0x1014FA33
 * Reason: Hex-Rays returned no pseudocode for 0x1014FA33
 * Fallback: raw IDA disassembly follows.
 *
 * 000000001014FA33: mov     edi, edi
 * 000000001014FA35: push    ebp; char *
 * 000000001014FA36: mov     ebp, esp
 * 000000001014FA38: mov     eax, [ecx]
 * 000000001014FA3A: add     eax, 34h ; '4'
 * 000000001014FA3D: push    esi; unsigned int
 * 000000001014FA3E: push    0
 * 000000001014FA40: push    dword ptr [ecx+4]
 * 000000001014FA43: mov     edx, [eax]
 * 000000001014FA45: push    eax
 * 000000001014FA46: mov     esi, [edx+14h]
 * 000000001014FA49: mov     ecx, esi; this
 * 000000001014FA4B: call    ds:___guard_check_icall_fptr; wil::TraceLoggingProvider::Initialize(void) ...
 * 000000001014FA51: call    esi
 * 000000001014FA53: mov     esi, eax
 * 000000001014FA55: test    esi, esi
 * 000000001014FA57: jns     short loc_1014FA6C
 * 000000001014FA59: mov     ecx, [ebp+4]
 * 000000001014FA5C: mov     edx, 13Ch
 * 000000001014FA61: push    esi; void *
 * 000000001014FA62: push    offset aShellTwinuiTab_0; "shell\\twinui\\tabletmodecontroller\\li"...
 * 000000001014FA67: call    ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::Return_Hr(void *,uint,char const *,long)
 * 000000001014FA6C: mov     eax, esi
 * 000000001014FA6E: pop     esi
 * 000000001014FA6F: pop     ebp
 * 000000001014FA70: retn
 */
