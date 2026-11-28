/*
 * XREFs of ?OnPriorityUnboostRequested@CPenWorkspaceExperienceManager@@EAEJPAVCSingleViewShellExperience@@@Z @ 0x10252F00
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?OnPriorityUnboostRequested@CPenWorkspaceExperienceManager@@EAEJPAVCSingleViewShellExperience@@@Z @ 0x10252F00
 * Reason: Hex-Rays returned no pseudocode for 0x10252F00
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000010252F00: mov     edi, edi
 * 0000000010252F02: push    ebp; unsigned int
 * 0000000010252F03: mov     ebp, esp
 * 0000000010252F05: mov     ecx, [ecx+18h]
 * 0000000010252F08: test    ecx, ecx
 * 0000000010252F0A: jz      short loc_10252F35
 * 0000000010252F0C: mov     eax, [ecx]
 * 0000000010252F0E: push    esi
 * 0000000010252F0F: push    ecx
 * 0000000010252F10: mov     esi, [eax+1Ch]
 * 0000000010252F13: mov     ecx, esi; this
 * 0000000010252F15: call    ds:___guard_check_icall_fptr; wil::TraceLoggingProvider::Initialize(void) ...
 * 0000000010252F1B: call    esi
 * 0000000010252F1D: pop     esi
 * 0000000010252F1E: test    eax, eax
 * 0000000010252F20: jns     short loc_10252F35
 * 0000000010252F22: mov     ecx, [ebp+4]
 * 0000000010252F25: mov     edx, 5A0h
 * 0000000010252F2A: push    eax; void *
 * 0000000010252F2B: push    offset aShellTwinuiExp_15; "shell\\twinui\\experiencemanagers\\lib"...
 * 0000000010252F30: call    ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::_Log_Hr(void *,uint,char const *,long)
 * 0000000010252F35: xor     eax, eax
 * 0000000010252F37: pop     ebp
 * 0000000010252F38: retn    4
 */
