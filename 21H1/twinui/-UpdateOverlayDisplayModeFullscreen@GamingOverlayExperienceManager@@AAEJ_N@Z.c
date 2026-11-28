/*
 * XREFs of ?UpdateOverlayDisplayModeFullscreen@GamingOverlayExperienceManager@@AAEJ_N@Z @ 0x1027545B
 * Callers:
 *     ?ResetWindowRect@GamingOverlayExperienceManager@@UAGJXZ @ 0x10273B30 (-ResetWindowRect@GamingOverlayExperienceManager@@UAGJXZ.c)
 *     ?ResetWindowRegion@GamingOverlayExperienceManager@@UAGJXZ @ 0x10273C50 (-ResetWindowRegion@GamingOverlayExperienceManager@@UAGJXZ.c)
 *     ?SetCombinedWindowRegion@GamingOverlayExperienceManager@@UAGJIPAURect@Foundation@Windows@@@Z @ 0x102743A0 (-SetCombinedWindowRegion@GamingOverlayExperienceManager@@UAGJIPAURect@Foundation@Windows@@@Z.c)
 *     ?SetWindowRect@GamingOverlayExperienceManager@@UAGJHHHH@Z @ 0x10274990 (-SetWindowRect@GamingOverlayExperienceManager@@UAGJHHHH@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?UpdateOverlayDisplayModeShared@GamingOverlayExperienceManager@@AAEJXZ @ 0x1027548F (-UpdateOverlayDisplayModeShared@GamingOverlayExperienceManager@@AAEJXZ.c)
 */

/*
 * Hex-Rays decompilation failed for ?UpdateOverlayDisplayModeFullscreen@GamingOverlayExperienceManager@@AAEJ_N@Z @ 0x1027545B
 * Reason: Hex-Rays returned no pseudocode for 0x1027545B
 * Fallback: raw IDA disassembly follows.
 *
 * 000000001027545B: mov     edi, edi
 * 000000001027545D: push    ebp; char *
 * 000000001027545E: mov     ebp, esp
 * 0000000010275460: mov     al, [ebp+arg_0]
 * 0000000010275463: push    esi; unsigned int
 * 0000000010275464: mov     [ecx+29Dh], al
 * 000000001027546A: call    ?UpdateOverlayDisplayModeShared@GamingOverlayExperienceManager@@AAEJXZ; GamingOverlayExperienceManager::UpdateOverlayDisplayModeShared(void)
 * 000000001027546F: mov     esi, eax
 * 0000000010275471: test    esi, esi
 * 0000000010275473: jns     short loc_10275488
 * 0000000010275475: mov     ecx, [ebp+4]
 * 0000000010275478: mov     edx, 0C7Dh
 * 000000001027547D: push    esi; void *
 * 000000001027547E: push    offset aShellTwinuiGam; "shell\\twinui\\gamingoverlayexperiencem"...
 * 0000000010275483: call    ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::Return_Hr(void *,uint,char const *,long)
 * 0000000010275488: mov     eax, esi
 * 000000001027548A: pop     esi
 * 000000001027548B: pop     ebp
 * 000000001027548C: retn    4
 */
