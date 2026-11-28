/*
 * XREFs of ?OnViewCreated@CSoftLandingExperienceManager@@MAEJPAVCSingleViewShellExperience@@@Z @ 0x10249950
 * Callers:
 *     <none>
 * Callees:
 *     ?SetPreferentialRMSettings@CSingleViewShellExperience@@QAEJW4ImportanceVectorOptions@1@@Z @ 0x100D6E28 (-SetPreferentialRMSettings@CSingleViewShellExperience@@QAEJW4ImportanceVectorOptions@1@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?OnViewCreated@CSoftLandingExperienceManager@@MAEJPAVCSingleViewShellExperience@@@Z @ 0x10249950
 * Reason: Hex-Rays returned no pseudocode for 0x10249950
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000010249950: mov     edi, edi
 * 0000000010249952: push    ebp; unsigned int
 * 0000000010249953: mov     ebp, esp
 * 0000000010249955: push    ecx
 * 0000000010249956: add     ecx, 0Ch
 * 0000000010249959: call    ?SetPreferentialRMSettings@CSingleViewShellExperience@@QAEJW4ImportanceVectorOptions@1@@Z; CSingleViewShellExperience::SetPreferentialRMSettings(CSingleViewShellExperience::ImportanceVectorOptions)
 * 000000001024995E: test    eax, eax
 * 0000000010249960: jns     short loc_10249975
 * 0000000010249962: mov     ecx, [ebp+4]
 * 0000000010249965: mov     edx, 367h
 * 000000001024996A: push    eax; void *
 * 000000001024996B: push    offset aShellTwinuiExp_21; "shell\\twinui\\experiencemanagers\\lib"...
 * 0000000010249970: call    ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::_Log_Hr(void *,uint,char const *,long)
 * 0000000010249975: xor     eax, eax
 * 0000000010249977: pop     ebp
 * 0000000010249978: retn    4
 */
