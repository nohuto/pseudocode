/*
 * XREFs of ?ShutdownServices@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@UAGJPAUIProfferService@@@Z @ 0x10395570
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?ShutdownServices@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@UAGJPAUIProfferService@@@Z @ 0x10395570
 * Reason: Hex-Rays returned no pseudocode for 0x10395570
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000010395570: mov     edi, edi
 * 0000000010395572: push    ebp; unsigned int
 * 0000000010395573: mov     ebp, esp
 * 0000000010395575: mov     eax, [ebp+this]
 * 0000000010395578: mov     ecx, [eax+48h]
 * 000000001039557B: test    ecx, ecx
 * 000000001039557D: jz      short loc_103955A8
 * 000000001039557F: mov     eax, [ecx]
 * 0000000010395581: push    esi
 * 0000000010395582: push    ecx
 * 0000000010395583: mov     esi, [eax+14h]
 * 0000000010395586: mov     ecx, esi; this
 * 0000000010395588: call    ds:___guard_check_icall_fptr; wil::TraceLoggingProvider::Initialize(void) ...
 * 000000001039558E: call    esi
 * 0000000010395590: pop     esi
 * 0000000010395591: test    eax, eax
 * 0000000010395593: jns     short loc_103955A8
 * 0000000010395595: mov     ecx, [ebp+4]
 * 0000000010395598: mov     edx, 13Bh
 * 000000001039559D: push    eax; void *
 * 000000001039559E: push    offset aShellTwinuiSof; "shell\\twinui\\softlanding\\lib\\softla"...
 * 00000000103955A3: call    ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::_Log_Hr(void *,uint,char const *,long)
 * 00000000103955A8: xor     eax, eax
 * 00000000103955AA: pop     ebp
 * 00000000103955AB: retn    8
 */
