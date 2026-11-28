/*
 * XREFs of ?UnboostDiskIo@CSingleViewShellExperience@@AAEXXZ @ 0x1009ECDB
 * Callers:
 *     ?Hide@CSingleViewShellExperience@@QAEJW4HideOptions@1@@Z @ 0x1009EB31 (-Hide@CSingleViewShellExperience@@QAEJW4HideOptions@1@@Z.c)
 *     ?UnboostPriority@CSingleViewShellExperience@@AAEXW4PriorityBoostReason@1@@Z @ 0x1009ECED (-UnboostPriority@CSingleViewShellExperience@@AAEXW4PriorityBoostReason@1@@Z.c)
 *     wil::details::ScopeExitFn__lambda_2b7b5cbb02be8e75837d3b82e9bc9b35___::_ScopeExitFn__lambda_2b7b5cbb02be8e75837d3b82e9bc9b35___ @ 0x1025C724 (wil--details--ScopeExitFn__lambda_2b7b5cbb02be8e75837d3b82e9bc9b35___--_ScopeExitFn__lambda_2b7b.c)
 *     wil::details::ScopeExitFn__lambda_edaf14745aecbd85a64871203120d0f1___::_ScopeExitFn__lambda_edaf14745aecbd85a64871203120d0f1___ @ 0x1025C770 (wil--details--ScopeExitFn__lambda_edaf14745aecbd85a64871203120d0f1___--_ScopeExitFn__lambda_edaf.c)
 *     ?ShowView@CSingleViewShellExperience@@AAEJW4ShowOptions@1@@Z @ 0x1025DBB4 (-ShowView@CSingleViewShellExperience@@AAEJW4ShowOptions@1@@Z.c)
 * Callees:
 *     ?SetImportanceValues@CSingleViewShellExperience@@AAEJW4ImportanceVectorOptions@1@@Z @ 0x100D6EA5 (-SetImportanceValues@CSingleViewShellExperience@@AAEJW4ImportanceVectorOptions@1@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?UnboostDiskIo@CSingleViewShellExperience@@AAEXXZ @ 0x1009ECDB
 * Reason: Hex-Rays returned no pseudocode for 0x1009ECDB
 * Fallback: raw IDA disassembly follows.
 *
 * 000000001009ECDB: mov     edi, edi
 * 000000001009ECDD: push    ebp; unsigned int
 * 000000001009ECDE: mov     ebp, esp
 * 000000001009ECE0: mov     eax, [ecx+78h]
 * 000000001009ECE3: test    al, 2
 * 000000001009ECE5: jnz     loc_1017FA37
 * 000000001009ECEB: pop     ebp
 * 000000001009ECEC: retn
 * 000000001017FA37: and     eax, 0FFFFFFFDh
 * 000000001017FA3A: push    eax
 * 000000001017FA3B: call    ?SetImportanceValues@CSingleViewShellExperience@@AAEJW4ImportanceVectorOptions@1@@Z; CSingleViewShellExperience::SetImportanceValues(CSingleViewShellExperience::ImportanceVectorOptions)
 * 000000001017FA40: test    eax, eax
 * 000000001017FA42: jns     loc_1009ECEB
 * 000000001017FA48: mov     ecx, [ebp+4]
 * 000000001017FA4B: mov     edx, 4DAh
 * 000000001017FA50: push    eax; void *
 * 000000001017FA51: push    offset aShellTwinuiExp_9; "shell\\twinui\\experiencemanagers\\core"...
 * 000000001017FA56: call    ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::_Log_Hr(void *,uint,char const *,long)
 * 000000001017FA5B: pop     ebp
 * 000000001017FA5C: retn
 */
