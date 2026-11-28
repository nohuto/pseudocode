/*
 * XREFs of ?OnApplicationViewChanged@CSharePickerExperienceManager@@UAGJPAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PAUIUnknown@@@Z @ 0x1024CB50
 * Callers:
 *     <none>
 * Callees:
 *     ?SHIsSameObject@@YGHPAUIUnknown@@0@Z @ 0x100C1E77 (-SHIsSameObject@@YGHPAUIUnknown@@0@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?TryDismissShareExperience@CSharePickerExperienceManager@@AAEJXZ @ 0x1024DDFC (-TryDismissShareExperience@CSharePickerExperienceManager@@AAEJXZ.c)
 */

/*
 * Hex-Rays decompilation failed for ?OnApplicationViewChanged@CSharePickerExperienceManager@@UAGJPAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PAUIUnknown@@@Z @ 0x1024CB50
 * Reason: Hex-Rays returned no pseudocode for 0x1024CB50
 * Fallback: raw IDA disassembly follows.
 *
 * 000000001024CB50: mov     edi, edi
 * 000000001024CB52: push    ebp; char *
 * 000000001024CB53: mov     ebp, esp
 * 000000001024CB55: sub     [ebp+arg_8], 1
 * 000000001024CB59: push    esi; unsigned int
 * 000000001024CB5A: jnz     short loc_1024CB93
 * 000000001024CB5C: mov     esi, [ebp+arg_0]
 * 000000001024CB5F: mov     edx, [ebp+arg_4]
 * 000000001024CB62: mov     ecx, [esi+1Ch]
 * 000000001024CB65: call    ?SHIsSameObject@@YGHPAUIUnknown@@0@Z; SHIsSameObject(IUnknown *,IUnknown *)
 * 000000001024CB6A: test    eax, eax
 * 000000001024CB6C: jz      short loc_1024CB93
 * 000000001024CB6E: lea     ecx, [esi-8]; this
 * 000000001024CB71: call    ?TryDismissShareExperience@CSharePickerExperienceManager@@AAEJXZ; CSharePickerExperienceManager::TryDismissShareExperience(void)
 * 000000001024CB76: mov     esi, eax
 * 000000001024CB78: test    esi, esi
 * 000000001024CB7A: jns     short loc_1024CB93
 * 000000001024CB7C: mov     ecx, [ebp+4]
 * 000000001024CB7F: mov     edx, 11Ah
 * 000000001024CB84: push    esi; void *
 * 000000001024CB85: push    offset aShellTwinuiExp_6; "shell\\twinui\\experiencemanagers\\lib"...
 * 000000001024CB8A: call    ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::Return_Hr(void *,uint,char const *,long)
 * 000000001024CB8F: mov     eax, esi
 * 000000001024CB91: jmp     short loc_1024CB95
 * 000000001024CB93: xor     eax, eax
 * 000000001024CB95: pop     esi
 * 000000001024CB96: pop     ebp
 * 000000001024CB97: retn    10h
 */
