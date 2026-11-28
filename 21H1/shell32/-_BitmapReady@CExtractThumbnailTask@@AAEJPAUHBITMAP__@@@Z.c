/*
 * XREFs of ?_BitmapReady@CExtractThumbnailTask@@AAEJPAUHBITMAP__@@@Z @ 0x69B0B735
 * Callers:
 *     ?InternalResumeRT@CExtractThumbnailTask@@UAGJXZ @ 0x69B0B510 (-InternalResumeRT@CExtractThumbnailTask@@UAGJXZ.c)
 * Callees:
 *     <none>
 */

/*
 * Hex-Rays decompilation failed for ?_BitmapReady@CExtractThumbnailTask@@AAEJPAUHBITMAP__@@@Z @ 0x69B0B735
 * Reason: Hex-Rays returned no pseudocode for 0x69B0B735
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000069B0B735: mov     edi, edi
 * 0000000069B0B737: push    ebp; lParam
 * 0000000069B0B738: mov     ebp, esp
 * 0000000069B0B73A: push    [ebp+ho]
 * 0000000069B0B73D: push    dword ptr [ecx+3Ch]; wParam
 * 0000000069B0B740: push    dword ptr [ecx+38h]; Msg
 * 0000000069B0B743: push    dword ptr [ecx+34h]; hWnd
 * 0000000069B0B746: call    ds:__imp__PostMessageW@16; PostMessageW(x,x,x,x)
 * 0000000069B0B74C: test    eax, eax
 * 0000000069B0B74E: jnz     short loc_69B0B759
 * 0000000069B0B750: push    [ebp+ho]; ho
 * 0000000069B0B753: call    ds:__imp__DeleteObject@4; DeleteObject(x)
 * 0000000069B0B759: xor     eax, eax
 * 0000000069B0B75B: pop     ebp
 * 0000000069B0B75C: retn    4
 */
