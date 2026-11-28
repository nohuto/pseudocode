/*
 * XREFs of ?ForceDesktopMode@TabletModeController@@AAEJXZ @ 0x103B4925
 * Callers:
 *     ?PerformDelayedInitialization@TabletModeController@@UAGJXZ @ 0x101230C0 (-PerformDelayedInitialization@TabletModeController@@UAGJXZ.c)
 *     ?OnTabletModeAvailabiltyUpdated@TabletModeController@@AAEXXZ @ 0x103B4E62 (-OnTabletModeAvailabiltyUpdated@TabletModeController@@AAEXXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?SetModeInternal@TabletModeController@@AAEJW4_TABLETMODESTATE@@W4_TMCTRIGGER@@@Z @ 0x103B5092 (-SetModeInternal@TabletModeController@@AAEJW4_TABLETMODESTATE@@W4_TMCTRIGGER@@@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?ForceDesktopMode@TabletModeController@@AAEJXZ @ 0x103B4925
 * Reason: Hex-Rays returned no pseudocode for 0x103B4925
 * Fallback: raw IDA disassembly follows.
 *
 * 00000000103B4925: mov     edi, edi
 * 00000000103B4927: push    ebp; char *
 * 00000000103B4928: mov     ebp, esp
 * 00000000103B492A: push    esi; unsigned int
 * 00000000103B492B: push    5
 * 00000000103B492D: push    0
 * 00000000103B492F: call    ?SetModeInternal@TabletModeController@@AAEJW4_TABLETMODESTATE@@W4_TMCTRIGGER@@@Z; TabletModeController::SetModeInternal(_TABLETMODESTATE,_TMCTRIGGER)
 * 00000000103B4934: mov     esi, eax
 * 00000000103B4936: test    esi, esi
 * 00000000103B4938: jns     short loc_103B494D
 * 00000000103B493A: mov     ecx, [ebp+4]
 * 00000000103B493D: mov     edx, 389h
 * 00000000103B4942: push    esi; void *
 * 00000000103B4943: push    offset aShellTwinuiTab_0; "shell\\twinui\\tabletmodecontroller\\li"...
 * 00000000103B4948: call    ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::Return_Hr(void *,uint,char const *,long)
 * 00000000103B494D: mov     eax, esi
 * 00000000103B494F: pop     esi
 * 00000000103B4950: pop     ebp
 * 00000000103B4951: retn
 */
