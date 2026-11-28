/*
 * XREFs of ?OnViewDestroying@CharmsBarStyleFlyoutExperienceManager@@UAEJPAVCSingleViewShellExperience@@@Z @ 0x10259420
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?ReturnFocusToExplorer@CharmsBarStyleFlyoutExperienceManager@@QAEJXZ @ 0x10259AB2 (-ReturnFocusToExplorer@CharmsBarStyleFlyoutExperienceManager@@QAEJXZ.c)
 */

/*
 * Hex-Rays decompilation failed for ?OnViewDestroying@CharmsBarStyleFlyoutExperienceManager@@UAEJPAVCSingleViewShellExperience@@@Z @ 0x10259420
 * Reason: Hex-Rays returned no pseudocode for 0x10259420
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000010259420: mov     edi, edi
 * 0000000010259422: push    ebp; char *
 * 0000000010259423: mov     ebp, esp
 * 0000000010259425: push    esi; unsigned int
 * 0000000010259426: add     ecx, 0FFFFFFE8h; this
 * 0000000010259429: call    ?ReturnFocusToExplorer@CharmsBarStyleFlyoutExperienceManager@@QAEJXZ; CharmsBarStyleFlyoutExperienceManager::ReturnFocusToExplorer(void)
 * 000000001025942E: mov     esi, eax
 * 0000000010259430: test    esi, esi
 * 0000000010259432: jns     short loc_1025944B
 * 0000000010259434: mov     ecx, [ebp+4]
 * 0000000010259437: mov     edx, 42Fh
 * 000000001025943C: push    esi; void *
 * 000000001025943D: push    offset aShellTwinuiExp_12; "shell\\twinui\\experiencemanagers\\lib"...
 * 0000000010259442: call    ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::Return_Hr(void *,uint,char const *,long)
 * 0000000010259447: mov     eax, esi
 * 0000000010259449: jmp     short loc_1025944D
 * 000000001025944B: xor     eax, eax
 * 000000001025944D: pop     esi
 * 000000001025944E: pop     ebp
 * 000000001025944F: retn    4
 */
