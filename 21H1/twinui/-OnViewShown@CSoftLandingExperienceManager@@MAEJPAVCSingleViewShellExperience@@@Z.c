/*
 * XREFs of ?OnViewShown@CSoftLandingExperienceManager@@MAEJPAVCSingleViewShellExperience@@@Z @ 0x1024A030
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?RegisterForRawInput@CSoftLandingExperienceManager@@AAEJ_N@Z @ 0x1024A317 (-RegisterForRawInput@CSoftLandingExperienceManager@@AAEJ_N@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?OnViewShown@CSoftLandingExperienceManager@@MAEJPAVCSingleViewShellExperience@@@Z @ 0x1024A030
 * Reason: Hex-Rays returned no pseudocode for 0x1024A030
 * Fallback: raw IDA disassembly follows.
 *
 * 000000001024A030: mov     edi, edi
 * 000000001024A032: push    ebp; char *
 * 000000001024A033: mov     ebp, esp
 * 000000001024A035: mov     eax, [ecx+0ACh]
 * 000000001024A03B: push    esi; unsigned int
 * 000000001024A03C: sub     eax, 1
 * 000000001024A03F: jnz     short loc_1024A068
 * 000000001024A041: push    1; bool
 * 000000001024A043: add     ecx, 0FFFFFFD4h; this
 * 000000001024A046: call    ?RegisterForRawInput@CSoftLandingExperienceManager@@AAEJ_N@Z; CSoftLandingExperienceManager::RegisterForRawInput(bool)
 * 000000001024A04B: mov     esi, eax
 * 000000001024A04D: test    esi, esi
 * 000000001024A04F: jns     short loc_1024A068
 * 000000001024A051: mov     ecx, [ebp+4]
 * 000000001024A054: mov     edx, 434h
 * 000000001024A059: push    esi; void *
 * 000000001024A05A: push    offset aShellTwinuiExp_21; "shell\\twinui\\experiencemanagers\\lib"...
 * 000000001024A05F: call    ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::Return_Hr(void *,uint,char const *,long)
 * 000000001024A064: mov     eax, esi
 * 000000001024A066: jmp     short loc_1024A06A
 * 000000001024A068: xor     eax, eax
 * 000000001024A06A: pop     esi
 * 000000001024A06B: pop     ebp
 * 000000001024A06C: retn    4
 */
