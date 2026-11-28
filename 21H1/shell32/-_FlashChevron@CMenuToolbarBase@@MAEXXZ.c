/*
 * XREFs of ?_FlashChevron@CMenuToolbarBase@@MAEXXZ @ 0x69CDFDD0
 * Callers:
 *     ?_OnShowComplete@CMenuSFToolbar@@IAEXXZ @ 0x69CE549F (-_OnShowComplete@CMenuSFToolbar@@IAEXXZ.c)
 * Callees:
 *     <none>
 */

/*
 * Hex-Rays decompilation failed for ?_FlashChevron@CMenuToolbarBase@@MAEXXZ @ 0x69CDFDD0
 * Reason: Hex-Rays returned no pseudocode for 0x69CDFDD0
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000069CDFDD0: mov     edi, edi
 * 0000000069CDFDD2: push    esi; lpTimerFunc
 * 0000000069CDFDD3: mov     esi, ecx
 * 0000000069CDFDD5: cmp     dword ptr [esi+24h], 0FFFFFFFFh
 * 0000000069CDFDD9: jz      short loc_69CDFE04
 * 0000000069CDFDDB: push    0
 * 0000000069CDFDDD: push    dword ptr [esi+24h]; wParam
 * 0000000069CDFDE0: mov     byte ptr [esi+2Ch], 0
 * 0000000069CDFDE4: push    406h; Msg
 * 0000000069CDFDE9: push    dword ptr [esi+8]; hWnd
 * 0000000069CDFDEC: call    ds:__imp__SendMessageW@16; SendMessageW(x,x,x,x)
 * 0000000069CDFDF2: push    0; uElapse
 * 0000000069CDFDF4: push    64h ; 'd'
 * 0000000069CDFDF6: push    8007h; nIDEvent
 * 0000000069CDFDFB: push    dword ptr [esi+8]; hWnd
 * 0000000069CDFDFE: call    ds:__imp__SetTimer@16; SetTimer(x,x,x,x)
 * 0000000069CDFE04: pop     esi
 * 0000000069CDFE05: retn
 */
