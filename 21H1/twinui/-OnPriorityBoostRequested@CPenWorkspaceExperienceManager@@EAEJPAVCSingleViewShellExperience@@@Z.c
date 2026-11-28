/*
 * XREFs of ?OnPriorityBoostRequested@CPenWorkspaceExperienceManager@@EAEJPAVCSingleViewShellExperience@@@Z @ 0x10252EB0
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?OnPriorityBoostRequested@CPenWorkspaceExperienceManager@@EAEJPAVCSingleViewShellExperience@@@Z @ 0x10252EB0
 * Reason: Hex-Rays returned no pseudocode for 0x10252EB0
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000010252EB0: mov     edi, edi
 * 0000000010252EB2: push    ebp; char *
 * 0000000010252EB3: mov     ebp, esp
 * 0000000010252EB5: mov     ecx, [ecx+18h]
 * 0000000010252EB8: push    esi; unsigned int
 * 0000000010252EB9: test    ecx, ecx
 * 0000000010252EBB: jz      short loc_10252EEA
 * 0000000010252EBD: mov     eax, [ecx]
 * 0000000010252EBF: push    ecx
 * 0000000010252EC0: mov     esi, [eax+18h]
 * 0000000010252EC3: mov     ecx, esi; this
 * 0000000010252EC5: call    ds:___guard_check_icall_fptr; wil::TraceLoggingProvider::Initialize(void) ...
 * 0000000010252ECB: call    esi
 * 0000000010252ECD: mov     esi, eax
 * 0000000010252ECF: test    esi, esi
 * 0000000010252ED1: jns     short loc_10252EEA
 * 0000000010252ED3: mov     ecx, [ebp+4]
 * 0000000010252ED6: mov     edx, 595h
 * 0000000010252EDB: push    esi; void *
 * 0000000010252EDC: push    offset aShellTwinuiExp_15; "shell\\twinui\\experiencemanagers\\lib"...
 * 0000000010252EE1: call    ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::Return_Hr(void *,uint,char const *,long)
 * 0000000010252EE6: mov     eax, esi
 * 0000000010252EE8: jmp     short loc_10252EEC
 * 0000000010252EEA: xor     eax, eax
 * 0000000010252EEC: pop     esi
 * 0000000010252EED: pop     ebp
 * 0000000010252EEE: retn    4
 */
