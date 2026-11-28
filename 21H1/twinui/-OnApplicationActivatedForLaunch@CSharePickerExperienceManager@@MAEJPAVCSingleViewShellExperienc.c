/*
 * XREFs of ?OnApplicationActivatedForLaunch@CSharePickerExperienceManager@@MAEJPAVCSingleViewShellExperience@@J@Z @ 0x1024CB10
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?PostToUIThread@ExperienceManagerUtils@@YGJPAUIUnknown@@PAXIJ@Z @ 0x100E8EE5 (-PostToUIThread@ExperienceManagerUtils@@YGJPAUIUnknown@@PAXIJ@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?OnApplicationActivatedForLaunch@CSharePickerExperienceManager@@MAEJPAVCSingleViewShellExperience@@J@Z @ 0x1024CB10
 * Reason: Hex-Rays returned no pseudocode for 0x1024CB10
 * Fallback: raw IDA disassembly follows.
 *
 * 000000001024CB10: mov     edi, edi
 * 000000001024CB12: push    ebp; char *
 * 000000001024CB13: mov     ebp, esp
 * 000000001024CB15: push    esi; unsigned int
 * 000000001024CB16: push    [ebp+arg_4]; struct IUnknown *
 * 000000001024CB19: lea     edx, [ecx-18h]
 * 000000001024CB1C: push    401h; this
 * 000000001024CB21: call    ?PostToUIThread@ExperienceManagerUtils@@YGJPAUIUnknown@@PAXIJ@Z; ExperienceManagerUtils::PostToUIThread(IUnknown *,void *,uint,long)
 * 000000001024CB26: mov     esi, eax
 * 000000001024CB28: test    esi, esi
 * 000000001024CB2A: jns     short loc_1024CB3F
 * 000000001024CB2C: mov     ecx, [ebp+4]
 * 000000001024CB2F: mov     edx, 192h
 * 000000001024CB34: push    esi; void *
 * 000000001024CB35: push    offset aShellTwinuiExp_6; "shell\\twinui\\experiencemanagers\\lib"...
 * 000000001024CB3A: call    ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::Return_Hr(void *,uint,char const *,long)
 * 000000001024CB3F: mov     eax, esi
 * 000000001024CB41: pop     esi
 * 000000001024CB42: pop     ebp
 * 000000001024CB43: retn    8
 */
