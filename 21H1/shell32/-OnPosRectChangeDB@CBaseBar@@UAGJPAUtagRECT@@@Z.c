/*
 * XREFs of ?OnPosRectChangeDB@CBaseBar@@UAGJPAUtagRECT@@@Z @ 0x69CDC0A0
 * Callers:
 *     ?OnPosRectChangeDB@CMenuDeskBar@@UAGJPAUtagRECT@@@Z @ 0x69CD1750 (-OnPosRectChangeDB@CMenuDeskBar@@UAGJPAUtagRECT@@@Z.c)
 * Callees:
 *     <none>
 */

/*
 * Hex-Rays decompilation failed for ?OnPosRectChangeDB@CBaseBar@@UAGJPAUtagRECT@@@Z @ 0x69CDC0A0
 * Reason: Hex-Rays returned no pseudocode for 0x69CDC0A0
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000069CDC0A0: mov     edi, edi
 * 0000000069CDC0A2: push    ebp; lParam
 * 0000000069CDC0A3: mov     ebp, esp
 * 0000000069CDC0A5: mov     ecx, [ebp+arg_4]
 * 0000000069CDC0A8: mov     edx, [ebp+this]
 * 0000000069CDC0AB: mov     eax, [ecx+8]
 * 0000000069CDC0AE: sub     eax, [ecx]
 * 0000000069CDC0B0: mov     [edx+38h], eax
 * 0000000069CDC0B3: mov     eax, [ecx+0Ch]
 * 0000000069CDC0B6: sub     eax, [ecx+4]
 * 0000000069CDC0B9: mov     [edx+3Ch], eax
 * 0000000069CDC0BC: xor     eax, eax
 * 0000000069CDC0BE: cmp     [edx+30h], eax
 * 0000000069CDC0C1: jnz     short loc_69CDC0DA
 * 0000000069CDC0C3: push    eax
 * 0000000069CDC0C4: push    eax; wParam
 * 0000000069CDC0C5: push    400h; Msg
 * 0000000069CDC0CA: push    dword ptr [edx+10h]; hWnd
 * 0000000069CDC0CD: mov     dword ptr [edx+30h], 1
 * 0000000069CDC0D4: call    ds:__imp__PostMessageW@16; PostMessageW(x,x,x,x)
 * 0000000069CDC0DA: xor     eax, eax
 * 0000000069CDC0DC: pop     ebp
 * 0000000069CDC0DD: retn    8
 */
