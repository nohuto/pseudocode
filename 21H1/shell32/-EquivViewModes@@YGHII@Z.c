/*
 * XREFs of ?EquivViewModes@@YGHII@Z @ 0x69BAD35A
 * Callers:
 *     ?_MouseWheel@@YGJPAUIUnknown@@H@Z @ 0x69BAE7FE (-_MouseWheel@@YGJPAUIUnknown@@H@Z.c)
 *     ?_UpdatePosition@CViewSlider@@AAEJHHPAH@Z @ 0x69BAF916 (-_UpdatePosition@CViewSlider@@AAEJHHPAH@Z.c)
 * Callees:
 *     ?_IsIconViewMode@@YGHI@Z @ 0x69BAE778 (-_IsIconViewMode@@YGHI@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?EquivViewModes@@YGHII@Z @ 0x69BAD35A
 * Reason: Hex-Rays returned no pseudocode for 0x69BAD35A
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000069BAD35A: cmp     ecx, edx
 * 0000000069BAD35C: jz      short loc_69BAD375
 * 0000000069BAD35E: call    ?_IsIconViewMode@@YGHI@Z; _IsIconViewMode(uint)
 * 0000000069BAD363: test    eax, eax
 * 0000000069BAD365: jz      short loc_69BAD372
 * 0000000069BAD367: mov     ecx, edx
 * 0000000069BAD369: call    ?_IsIconViewMode@@YGHI@Z; _IsIconViewMode(uint)
 * 0000000069BAD36E: test    eax, eax
 * 0000000069BAD370: jnz     short loc_69BAD375
 * 0000000069BAD372: xor     eax, eax
 * 0000000069BAD374: retn
 * 0000000069BAD375: xor     eax, eax
 * 0000000069BAD377: inc     eax
 * 0000000069BAD378: retn
 */
