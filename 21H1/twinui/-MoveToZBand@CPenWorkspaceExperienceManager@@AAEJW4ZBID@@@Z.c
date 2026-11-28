/*
 * XREFs of ?MoveToZBand@CPenWorkspaceExperienceManager@@AAEJW4ZBID@@@Z @ 0x10251D1B
 * Callers:
 *     ?HideRemember@CPenWorkspaceExperienceManager@@AAEJXZ @ 0x1025115E (-HideRemember@CPenWorkspaceExperienceManager@@AAEJXZ.c)
 *     ?ShowRemember@CPenWorkspaceExperienceManager@@AAEJXZ @ 0x102541B5 (-ShowRemember@CPenWorkspaceExperienceManager@@AAEJXZ.c)
 * Callees:
 *     ?SetWindowBand@CSingleViewShellExperience@@QAEJW4ZBID@@@Z @ 0x100D7200 (-SetWindowBand@CSingleViewShellExperience@@QAEJW4ZBID@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?MoveToZBand@CPenWorkspaceExperienceManager@@AAEJW4ZBID@@@Z @ 0x10251D1B
 * Reason: Hex-Rays returned no pseudocode for 0x10251D1B
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000010251D1B: mov     edi, edi
 * 0000000010251D1D: push    ebp; char *
 * 0000000010251D1E: mov     ebp, esp
 * 0000000010251D20: cmp     dword ptr [ecx+5Ch], 0
 * 0000000010251D24: push    esi; unsigned int
 * 0000000010251D25: jnz     short loc_10251D43
 * 0000000010251D27: mov     esi, 8000FFFFh
 * 0000000010251D2C: mov     edx, 805h
 * 0000000010251D31: mov     ecx, [ebp+4]
 * 0000000010251D34: push    esi; void *
 * 0000000010251D35: push    offset aShellTwinuiExp_15; "shell\\twinui\\experiencemanagers\\lib"...
 * 0000000010251D3A: call    ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::Return_Hr(void *,uint,char const *,long)
 * 0000000010251D3F: mov     eax, esi
 * 0000000010251D41: jmp     short loc_10251D5D
 * 0000000010251D43: push    [ebp+arg_0]
 * 0000000010251D46: add     ecx, 50h ; 'P'
 * 0000000010251D49: call    ?SetWindowBand@CSingleViewShellExperience@@QAEJW4ZBID@@@Z; CSingleViewShellExperience::SetWindowBand(ZBID)
 * 0000000010251D4E: mov     esi, eax
 * 0000000010251D50: test    esi, esi
 * 0000000010251D52: jns     short loc_10251D5B
 * 0000000010251D54: mov     edx, 806h
 * 0000000010251D59: jmp     short loc_10251D31
 * 0000000010251D5B: xor     eax, eax
 * 0000000010251D5D: pop     esi
 * 0000000010251D5E: pop     ebp
 * 0000000010251D5F: retn    4
 */
