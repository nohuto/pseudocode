/*
 * XREFs of ?BoostDiskIo@CSingleViewShellExperience@@AAEXXZ @ 0x1025CD09
 * Callers:
 *     ?BoostPriority@CSingleViewShellExperience@@AAEXW4PriorityBoostReason@1@@Z @ 0x1025CD35 (-BoostPriority@CSingleViewShellExperience@@AAEXW4PriorityBoostReason@1@@Z.c)
 *     ?ShowViewAsync@CSingleViewShellExperience@@AAEJW4ShowOptions@1@@Z @ 0x1025DCDD (-ShowViewAsync@CSingleViewShellExperience@@AAEJW4ShowOptions@1@@Z.c)
 * Callees:
 *     ?SetImportanceValues@CSingleViewShellExperience@@AAEJW4ImportanceVectorOptions@1@@Z @ 0x100D6EA5 (-SetImportanceValues@CSingleViewShellExperience@@AAEJW4ImportanceVectorOptions@1@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?BoostDiskIo@CSingleViewShellExperience@@AAEXXZ @ 0x1025CD09
 * Reason: Hex-Rays returned no pseudocode for 0x1025CD09
 * Fallback: raw IDA disassembly follows.
 *
 * 000000001025CD09: mov     edi, edi
 * 000000001025CD0B: push    ebp; unsigned int
 * 000000001025CD0C: mov     ebp, esp
 * 000000001025CD0E: test    byte ptr [ecx+78h], 2
 * 000000001025CD12: jz      short loc_1025CD33
 * 000000001025CD14: push    dword ptr [ecx+78h]
 * 000000001025CD17: call    ?SetImportanceValues@CSingleViewShellExperience@@AAEJW4ImportanceVectorOptions@1@@Z; CSingleViewShellExperience::SetImportanceValues(CSingleViewShellExperience::ImportanceVectorOptions)
 * 000000001025CD1C: test    eax, eax
 * 000000001025CD1E: jns     short loc_1025CD33
 * 000000001025CD20: mov     ecx, [ebp+4]
 * 000000001025CD23: mov     edx, 4D1h
 * 000000001025CD28: push    eax; void *
 * 000000001025CD29: push    offset aShellTwinuiExp_9; "shell\\twinui\\experiencemanagers\\core"...
 * 000000001025CD2E: call    ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::_Log_Hr(void *,uint,char const *,long)
 * 000000001025CD33: pop     ebp
 * 000000001025CD34: retn
 */
