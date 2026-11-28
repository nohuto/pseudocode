/*
 * XREFs of ?SyncFont@HWNDFloat@@IAEXXZ @ 0x698D2187
 * Callers:
 *     ?OnPropertyChanged@HWNDFloat@@UAEXPBUPropertyInfo@DirectUI@@HPAVValue@3@1@Z @ 0x698D1BF0 (-OnPropertyChanged@HWNDFloat@@UAEXPBUPropertyInfo@DirectUI@@HPAVValue@3@1@Z.c)
 *     ?OnHosted@HWNDFloat@@MAEXPAVElement@DirectUI@@@Z @ 0x698D1D60 (-OnHosted@HWNDFloat@@MAEXPAVElement@DirectUI@@@Z.c)
 * Callees:
 *     ?EnsureFont@HWNDFloat@@IAEPAUHFONT__@@XZ @ 0x698D21B5 (-EnsureFont@HWNDFloat@@IAEPAUHFONT__@@XZ.c)
 */

/*
 * Hex-Rays decompilation failed for ?SyncFont@HWNDFloat@@IAEXXZ @ 0x698D2187
 * Reason: Hex-Rays returned no pseudocode for 0x698D2187
 * Fallback: raw IDA disassembly follows.
 *
 * 00000000698D2187: mov     edi, edi
 * 00000000698D2189: push    esi; lParam
 * 00000000698D218A: mov     esi, ecx
 * 00000000698D218C: call    ds:__imp_?IsDestroyed@Element@DirectUI@@QAE_NXZ; DirectUI::Element::IsDestroyed(void)
 * 00000000698D2192: test    al, al
 * 00000000698D2194: jnz     short loc_698D21B3
 * 00000000698D2196: mov     ecx, esi; this
 * 00000000698D2198: call    ?EnsureFont@HWNDFloat@@IAEPAUHFONT__@@XZ; HWNDFloat::EnsureFont(void)
 * 00000000698D219D: mov     ecx, [esi+88h]
 * 00000000698D21A3: test    ecx, ecx
 * 00000000698D21A5: jz      short loc_698D21B3
 * 00000000698D21A7: push    1
 * 00000000698D21A9: push    eax; wParam
 * 00000000698D21AA: push    30h ; '0'; Msg
 * 00000000698D21AC: push    ecx; hWnd
 * 00000000698D21AD: call    ds:__imp__SendMessageW@16; SendMessageW(x,x,x,x)
 * 00000000698D21B3: pop     esi
 * 00000000698D21B4: retn
 */
