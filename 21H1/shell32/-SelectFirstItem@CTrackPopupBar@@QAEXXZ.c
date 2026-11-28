/*
 * XREFs of ?SelectFirstItem@CTrackPopupBar@@QAEXXZ @ 0x69CE993C
 * Callers:
 *     ?Popup@CTrackPopupBar@@UAGJPAU_POINTL@@PAU_RECTL@@H@Z @ 0x69CE9520 (-Popup@CTrackPopupBar@@UAGJPAU_POINTL@@PAU_RECTL@@H@Z.c)
 * Callees:
 *     <none>
 */

/*
 * Hex-Rays decompilation failed for ?SelectFirstItem@CTrackPopupBar@@QAEXXZ @ 0x69CE993C
 * Reason: Hex-Rays returned no pseudocode for 0x69CE993C
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000069CE993C: mov     edi, edi
 * 0000000069CE993E: push    esi; lParam
 * 0000000069CE993F: call    ds:__imp__GetFocus@0; GetFocus()
 * 0000000069CE9945: mov     esi, eax
 * 0000000069CE9947: test    esi, esi
 * 0000000069CE9949: jz      short loc_69CE9971
 * 0000000069CE994B: push    11500001h
 * 0000000069CE9950: push    28h ; '('; wParam
 * 0000000069CE9952: push    100h; Msg
 * 0000000069CE9957: push    esi; hWnd
 * 0000000069CE9958: call    ds:__imp__PostMessageW@16; PostMessageW(x,x,x,x)
 * 0000000069CE995E: push    0D1500001h
 * 0000000069CE9963: push    28h ; '('; wParam
 * 0000000069CE9965: push    101h; Msg
 * 0000000069CE996A: push    esi; hWnd
 * 0000000069CE996B: call    ds:__imp__PostMessageW@16; PostMessageW(x,x,x,x)
 * 0000000069CE9971: pop     esi
 * 0000000069CE9972: retn
 */
