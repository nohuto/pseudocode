/*
 * XREFs of ?UpdateOverlayDisplayModeVisibility@GamingOverlayExperienceManager@@AAEJ_N@Z @ 0x10275561
 * Callers:
 *     ?Hide@GamingOverlayExperienceManager@@UAGJXZ @ 0x10270740 (-Hide@GamingOverlayExperienceManager@@UAGJXZ.c)
 *     ?OnViewEvent@GamingOverlayExperienceManager@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PAUIViewEventArgs@3456@@Z @ 0x102718A0 (-OnViewEvent@GamingOverlayExperienceManager@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell@Intern.c)
 *     ?Show@GamingOverlayExperienceManager@@UAGJXZ @ 0x10274A80 (-Show@GamingOverlayExperienceManager@@UAGJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?UpdateOverlayDisplayModeShared@GamingOverlayExperienceManager@@AAEJXZ @ 0x1027548F (-UpdateOverlayDisplayModeShared@GamingOverlayExperienceManager@@AAEJXZ.c)
 */

/*
 * Hex-Rays decompilation failed for ?UpdateOverlayDisplayModeVisibility@GamingOverlayExperienceManager@@AAEJ_N@Z @ 0x10275561
 * Reason: Hex-Rays returned no pseudocode for 0x10275561
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000010275561: mov     edi, edi
 * 0000000010275563: push    ebp; char *
 * 0000000010275564: mov     ebp, esp
 * 0000000010275566: mov     al, [ebp+arg_0]
 * 0000000010275569: push    esi; unsigned int
 * 000000001027556A: mov     [ecx+29Ch], al
 * 0000000010275570: call    ?UpdateOverlayDisplayModeShared@GamingOverlayExperienceManager@@AAEJXZ; GamingOverlayExperienceManager::UpdateOverlayDisplayModeShared(void)
 * 0000000010275575: mov     esi, eax
 * 0000000010275577: test    esi, esi
 * 0000000010275579: jns     short loc_1027558E
 * 000000001027557B: mov     ecx, [ebp+4]
 * 000000001027557E: mov     edx, 0C75h
 * 0000000010275583: push    esi; void *
 * 0000000010275584: push    offset aShellTwinuiGam; "shell\\twinui\\gamingoverlayexperiencem"...
 * 0000000010275589: call    ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::Return_Hr(void *,uint,char const *,long)
 * 000000001027558E: mov     eax, esi
 * 0000000010275590: pop     esi
 * 0000000010275591: pop     ebp
 * 0000000010275592: retn    4
 */
