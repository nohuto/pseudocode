/*
 * XREFs of ?Destroy@CAnimatedWallpaperWindow@@UAGJXZ @ 0x69C90350
 * Callers:
 *     ?Destroy@CAnimatedWallpaperWindow@@WBE@AGJXZ @ 0x699B3B60 (-Destroy@CAnimatedWallpaperWindow@@WBE@AGJXZ.c)
 * Callees:
 *     <none>
 */

/*
 * Hex-Rays decompilation failed for ?Destroy@CAnimatedWallpaperWindow@@UAGJXZ @ 0x69C90350
 * Reason: Hex-Rays returned no pseudocode for 0x69C90350
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000069C90350: mov     edi, edi
 * 0000000069C90352: push    ebp; lParam
 * 0000000069C90353: mov     ebp, esp
 * 0000000069C90355: mov     eax, [ebp+this]
 * 0000000069C90358: push    0
 * 0000000069C9035A: push    0; wParam
 * 0000000069C9035C: push    10h; Msg
 * 0000000069C9035E: push    dword ptr [eax-4]; hWnd
 * 0000000069C90361: call    ds:__imp__SendMessageW@16; SendMessageW(x,x,x,x)
 * 0000000069C90367: xor     eax, eax
 * 0000000069C90369: pop     ebp
 * 0000000069C9036A: retn    4
 */
