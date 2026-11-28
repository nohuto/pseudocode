/*
 * XREFs of ?_IsComboboxDropped@CAutoComplete@@IAEHXZ @ 0x69BA1FFB
 * Callers:
 *     ?_OnKeyDown@CAutoComplete@@IAEHI@Z @ 0x698C1A1A (-_OnKeyDown@CAutoComplete@@IAEHI@Z.c)
 *     ?_ShowDropDown@CAutoComplete@@IAEXXZ @ 0x69BA29DE (-_ShowDropDown@CAutoComplete@@IAEXXZ.c)
 * Callees:
 *     <none>
 */

/*
 * Hex-Rays decompilation failed for ?_IsComboboxDropped@CAutoComplete@@IAEHXZ @ 0x69BA1FFB
 * Reason: Hex-Rays returned no pseudocode for 0x69BA1FFB
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000069BA1FFB: mov     eax, [ecx+440h]
 * 0000000069BA2001: push    esi; lParam
 * 0000000069BA2002: xor     esi, esi
 * 0000000069BA2004: test    eax, eax
 * 0000000069BA2006: jz      short loc_69BA201B
 * 0000000069BA2008: push    esi
 * 0000000069BA2009: push    esi; wParam
 * 0000000069BA200A: push    157h; Msg
 * 0000000069BA200F: push    eax; hWnd
 * 0000000069BA2010: call    ds:__imp__SendMessageW@16; SendMessageW(x,x,x,x)
 * 0000000069BA2016: test    eax, eax
 * 0000000069BA2018: jz      short loc_69BA201B
 * 0000000069BA201A: inc     esi
 * 0000000069BA201B: mov     eax, esi
 * 0000000069BA201D: pop     esi
 * 0000000069BA201E: retn
 */
