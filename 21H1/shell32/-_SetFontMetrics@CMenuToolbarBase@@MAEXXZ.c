/*
 * XREFs of ?_SetFontMetrics@CMenuToolbarBase@@MAEXXZ @ 0x698D0700
 * Callers:
 *     ?_SetFontMetrics@CMenuSFToolbar@@MAEXXZ @ 0x69CE5E60 (-_SetFontMetrics@CMenuSFToolbar@@MAEXXZ.c)
 * Callees:
 *     <none>
 */

/*
 * Hex-Rays decompilation failed for ?_SetFontMetrics@CMenuToolbarBase@@MAEXXZ @ 0x698D0700
 * Reason: Hex-Rays returned no pseudocode for 0x698D0700
 * Fallback: raw IDA disassembly follows.
 *
 * 00000000698D0700: mov     edi, edi
 * 00000000698D0702: push    esi; lParam
 * 00000000698D0703: mov     esi, ecx
 * 00000000698D0705: cmp     dword ptr [esi+8], 0
 * 00000000698D0709: jz      short loc_698D074D
 * 00000000698D070B: mov     eax, [esi+14h]
 * 00000000698D070E: mov     eax, [eax+9Ch]
 * 00000000698D0714: test    eax, eax
 * 00000000698D0716: jz      short loc_698D074D
 * 00000000698D0718: push    0
 * 00000000698D071A: push    dword ptr [eax+20h]; wParam
 * 00000000698D071D: push    30h ; '0'; Msg
 * 00000000698D071F: push    dword ptr [esi+8]; hWnd
 * 00000000698D0722: call    ds:__imp__SendMessageW@16; SendMessageW(x,x,x,x)
 * 00000000698D0728: mov     ecx, [esi+14h]
 * 00000000698D072B: push    0
 * 00000000698D072D: push    0
 * 00000000698D072F: mov     eax, [ecx+9Ch]
 * 00000000698D0735: push    dword ptr [eax+4Ch]
 * 00000000698D0738: push    4
 * 00000000698D073A: push    offset _CGID_MENUDESKBAR
 * 00000000698D073F: push    offset _SID_SMenuPopup
 * 00000000698D0744: push    dword ptr [ecx+4]
 * 00000000698D0747: call    ds:__imp__IUnknown_QueryServiceExec@28; IUnknown_QueryServiceExec(x,x,x,x,x,x,x)
 * 00000000698D074D: pop     esi
 * 00000000698D074E: retn
 */
