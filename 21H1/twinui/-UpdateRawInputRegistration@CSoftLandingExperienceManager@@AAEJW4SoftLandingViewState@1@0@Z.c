/*
 * XREFs of ?UpdateRawInputRegistration@CSoftLandingExperienceManager@@AAEJW4SoftLandingViewState@1@0@Z @ 0x1024B441
 * Callers:
 *     ?TransitionToState@CSoftLandingExperienceManager@@AAEJW4SoftLandingViewState@1@@Z @ 0x1024B295 (-TransitionToState@CSoftLandingExperienceManager@@AAEJW4SoftLandingViewState@1@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?RegisterForRawInput@CSoftLandingExperienceManager@@AAEJ_N@Z @ 0x1024A317 (-RegisterForRawInput@CSoftLandingExperienceManager@@AAEJ_N@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?UpdateRawInputRegistration@CSoftLandingExperienceManager@@AAEJW4SoftLandingViewState@1@0@Z @ 0x1024B441
 * Reason: Hex-Rays returned no pseudocode for 0x1024B441
 * Fallback: raw IDA disassembly follows.
 *
 * 000000001024B441: mov     edi, edi
 * 000000001024B443: push    ebp; char *
 * 000000001024B444: mov     ebp, esp
 * 000000001024B446: mov     edx, [ebp+arg_0]
 * 000000001024B449: mov     eax, [ebp+arg_4]
 * 000000001024B44C: push    esi; unsigned int
 * 000000001024B44D: xor     esi, esi
 * 000000001024B44F: inc     esi
 * 000000001024B450: test    edx, edx
 * 000000001024B452: jz      short loc_1024B48B
 * 000000001024B454: cmp     edx, esi
 * 000000001024B456: jz      short loc_1024B483
 * 000000001024B458: test    eax, eax
 * 000000001024B45A: jz      short loc_1024B460
 * 000000001024B45C: cmp     eax, esi
 * 000000001024B45E: jnz     short loc_1024B483
 * 000000001024B460: push    esi; bool
 * 000000001024B461: call    ?RegisterForRawInput@CSoftLandingExperienceManager@@AAEJ_N@Z; CSoftLandingExperienceManager::RegisterForRawInput(bool)
 * 000000001024B466: mov     esi, eax
 * 000000001024B468: test    esi, esi
 * 000000001024B46A: jns     short loc_1024B4A7
 * 000000001024B46C: mov     edx, 25Dh
 * 000000001024B471: mov     ecx, [ebp+4]; this
 * 000000001024B474: push    esi; void *
 * 000000001024B475: push    offset aShellTwinuiExp_21; "shell\\twinui\\experiencemanagers\\lib"...
 * 000000001024B47A: call    ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::Return_Hr(void *,uint,char const *,long)
 * 000000001024B47F: mov     eax, esi
 * 000000001024B481: jmp     short loc_1024B4A9
 * 000000001024B483: test    edx, edx
 * 000000001024B485: jz      short loc_1024B48B
 * 000000001024B487: cmp     edx, esi
 * 000000001024B489: jnz     short loc_1024B4A7
 * 000000001024B48B: test    eax, eax
 * 000000001024B48D: jz      short loc_1024B4A7
 * 000000001024B48F: cmp     eax, esi
 * 000000001024B491: jz      short loc_1024B4A7
 * 000000001024B493: push    0; bool
 * 000000001024B495: call    ?RegisterForRawInput@CSoftLandingExperienceManager@@AAEJ_N@Z; CSoftLandingExperienceManager::RegisterForRawInput(bool)
 * 000000001024B49A: mov     esi, eax
 * 000000001024B49C: test    esi, esi
 * 000000001024B49E: jns     short loc_1024B4A7
 * 000000001024B4A0: mov     edx, 261h
 * 000000001024B4A5: jmp     short loc_1024B471
 * 000000001024B4A7: xor     eax, eax
 * 000000001024B4A9: pop     esi
 * 000000001024B4AA: pop     ebp
 * 000000001024B4AB: retn    8
 */
