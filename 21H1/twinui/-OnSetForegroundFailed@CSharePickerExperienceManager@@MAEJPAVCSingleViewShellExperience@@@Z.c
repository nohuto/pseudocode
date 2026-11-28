/*
 * XREFs of ?OnSetForegroundFailed@CSharePickerExperienceManager@@MAEJPAVCSingleViewShellExperience@@@Z @ 0x1024CDE0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?TryDismissShareExperience@CSharePickerExperienceManager@@AAEJXZ @ 0x1024DDFC (-TryDismissShareExperience@CSharePickerExperienceManager@@AAEJXZ.c)
 */

/*
 * Hex-Rays decompilation failed for ?OnSetForegroundFailed@CSharePickerExperienceManager@@MAEJPAVCSingleViewShellExperience@@@Z @ 0x1024CDE0
 * Reason: Hex-Rays returned no pseudocode for 0x1024CDE0
 * Fallback: raw IDA disassembly follows.
 *
 * 000000001024CDE0: mov     edi, edi
 * 000000001024CDE2: push    ebp; char *
 * 000000001024CDE3: mov     ebp, esp
 * 000000001024CDE5: push    esi; unsigned int
 * 000000001024CDE6: add     ecx, 0FFFFFFE8h; this
 * 000000001024CDE9: call    ?TryDismissShareExperience@CSharePickerExperienceManager@@AAEJXZ; CSharePickerExperienceManager::TryDismissShareExperience(void)
 * 000000001024CDEE: mov     esi, eax
 * 000000001024CDF0: test    esi, esi
 * 000000001024CDF2: jns     short loc_1024CE0B
 * 000000001024CDF4: mov     ecx, [ebp+4]
 * 000000001024CDF7: mov     edx, 173h
 * 000000001024CDFC: push    esi; void *
 * 000000001024CDFD: push    offset aShellTwinuiExp_6; "shell\\twinui\\experiencemanagers\\lib"...
 * 000000001024CE02: call    ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::Return_Hr(void *,uint,char const *,long)
 * 000000001024CE07: mov     eax, esi
 * 000000001024CE09: jmp     short loc_1024CE0D
 * 000000001024CE0B: xor     eax, eax
 * 000000001024CE0D: pop     esi
 * 000000001024CE0E: pop     ebp
 * 000000001024CE0F: retn    4
 */
