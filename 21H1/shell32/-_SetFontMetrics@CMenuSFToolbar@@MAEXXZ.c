/*
 * XREFs of ?_SetFontMetrics@CMenuSFToolbar@@MAEXXZ @ 0x69CE5E60
 * Callers:
 *     <none>
 * Callees:
 *     ?_SetFontMetrics@CMenuToolbarBase@@MAEXXZ @ 0x698D0700 (-_SetFontMetrics@CMenuToolbarBase@@MAEXXZ.c)
 */

/*
 * Hex-Rays decompilation failed for ?_SetFontMetrics@CMenuSFToolbar@@MAEXXZ @ 0x69CE5E60
 * Reason: Hex-Rays returned no pseudocode for 0x69CE5E60
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000069CE5E60: mov     edi, edi
 * 0000000069CE5E62: push    esi; lParam
 * 0000000069CE5E63: mov     esi, ecx
 * 0000000069CE5E65: call    ?_SetFontMetrics@CMenuToolbarBase@@MAEXXZ; CMenuToolbarBase::_SetFontMetrics(void)
 * 0000000069CE5E6A: cmp     dword ptr [esi-60h], 0
 * 0000000069CE5E6E: jz      short loc_69CE5E90
 * 0000000069CE5E70: mov     eax, [esi+14h]
 * 0000000069CE5E73: mov     eax, [eax+9Ch]
 * 0000000069CE5E79: test    eax, eax
 * 0000000069CE5E7B: jz      short loc_69CE5E90
 * 0000000069CE5E7D: push    dword ptr [eax+38h]
 * 0000000069CE5E80: push    0; wParam
 * 0000000069CE5E82: push    1404h; Msg
 * 0000000069CE5E87: push    dword ptr [esi-60h]; hWnd
 * 0000000069CE5E8A: call    ds:__imp__SendMessageW@16; SendMessageW(x,x,x,x)
 * 0000000069CE5E90: pop     esi
 * 0000000069CE5E91: retn
 */
