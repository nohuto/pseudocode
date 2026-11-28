/*
 * XREFs of ?Hide@CSoftLandingExperienceManager@@AAEJXZ @ 0x10248F29
 * Callers:
 *     ?TransitionToState@CSoftLandingExperienceManager@@AAEJW4SoftLandingViewState@1@@Z @ 0x1024B295 (-TransitionToState@CSoftLandingExperienceManager@@AAEJW4SoftLandingViewState@1@@Z.c)
 * Callees:
 *     ?DestroyView@CSingleViewShellExperience@@QAEJXZ @ 0x100AD696 (-DestroyView@CSingleViewShellExperience@@QAEJXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?Hide@CSoftLandingExperienceManager@@AAEJXZ @ 0x10248F29
 * Reason: Hex-Rays returned no pseudocode for 0x10248F29
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000010248F29: mov     edi, edi
 * 0000000010248F2B: push    ebp; char *
 * 0000000010248F2C: mov     ebp, esp
 * 0000000010248F2E: push    esi; unsigned int
 * 0000000010248F2F: add     ecx, 38h ; '8'; this
 * 0000000010248F32: call    ?DestroyView@CSingleViewShellExperience@@QAEJXZ; CSingleViewShellExperience::DestroyView(void)
 * 0000000010248F37: mov     esi, eax
 * 0000000010248F39: test    esi, esi
 * 0000000010248F3B: jns     short loc_10248F50
 * 0000000010248F3D: mov     ecx, [ebp+4]
 * 0000000010248F40: mov     edx, 1BDh
 * 0000000010248F45: push    esi; void *
 * 0000000010248F46: push    offset aShellTwinuiExp_21; "shell\\twinui\\experiencemanagers\\lib"...
 * 0000000010248F4B: call    ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::Return_Hr(void *,uint,char const *,long)
 * 0000000010248F50: mov     eax, esi
 * 0000000010248F52: pop     esi
 * 0000000010248F53: pop     ebp
 * 0000000010248F54: retn
 */
