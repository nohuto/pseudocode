/*
 * XREFs of ?OnShellHookMessage@CAudioFlyoutController@@UAGJIJ@Z @ 0x103B7190
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureFlyout@CAudioFlyoutController@@AAEJXZ @ 0x103B747A (-_EnsureFlyout@CAudioFlyoutController@@AAEJXZ.c)
 *     ?ShouldShowFlyoutFromShellHook@CHardwareButtonFlyout@@SG_NIJ@Z @ 0x103C1A81 (-ShouldShowFlyoutFromShellHook@CHardwareButtonFlyout@@SG_NIJ@Z.c)
 *     ?ShowFlyoutFromShellHook@CHardwareButtonFlyout@@QAEJIJ@Z @ 0x103C242D (-ShowFlyoutFromShellHook@CHardwareButtonFlyout@@QAEJIJ@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?OnShellHookMessage@CAudioFlyoutController@@UAGJIJ@Z @ 0x103B7190
 * Reason: Hex-Rays returned no pseudocode for 0x103B7190
 * Fallback: raw IDA disassembly follows.
 *
 * 00000000103B7190: mov     edi, edi
 * 00000000103B7192: push    ebp; unsigned int
 * 00000000103B7193: mov     ebp, esp
 * 00000000103B7195: mov     edx, [ebp+arg_8]
 * 00000000103B7198: mov     ecx, [ebp+arg_4]
 * 00000000103B719B: call    ?ShouldShowFlyoutFromShellHook@CHardwareButtonFlyout@@SG_NIJ@Z; CHardwareButtonFlyout::ShouldShowFlyoutFromShellHook(uint,long)
 * 00000000103B71A0: test    al, al
 * 00000000103B71A2: jz      short loc_103B71C3
 * 00000000103B71A4: push    esi
 * 00000000103B71A5: mov     esi, [ebp+this]
 * 00000000103B71A8: lea     ecx, [esi-30h]; this
 * 00000000103B71AB: call    ?_EnsureFlyout@CAudioFlyoutController@@AAEJXZ; CAudioFlyoutController::_EnsureFlyout(void)
 * 00000000103B71B0: test    eax, eax
 * 00000000103B71B2: js      short loc_103B71C2
 * 00000000103B71B4: push    [ebp+arg_8]; int
 * 00000000103B71B7: mov     ecx, [esi+14h]; this
 * 00000000103B71BA: push    [ebp+arg_4]; unsigned int
 * 00000000103B71BD: call    ?ShowFlyoutFromShellHook@CHardwareButtonFlyout@@QAEJIJ@Z; CHardwareButtonFlyout::ShowFlyoutFromShellHook(uint,long)
 * 00000000103B71C2: pop     esi
 * 00000000103B71C3: xor     eax, eax
 * 00000000103B71C5: pop     ebp
 * 00000000103B71C6: retn    0Ch
 */
