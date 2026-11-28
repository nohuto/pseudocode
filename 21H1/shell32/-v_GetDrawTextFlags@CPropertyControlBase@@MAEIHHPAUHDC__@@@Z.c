/*
 * XREFs of ?v_GetDrawTextFlags@CPropertyControlBase@@MAEIHHPAUHDC__@@@Z @ 0x698BD0C0
 * Callers:
 *     ?v_DrawContent@CMVPEditControl@@EAEJPAUHDC__@@PAUtagRECT@@HH@Z @ 0x698BCF20 (-v_DrawContent@CMVPEditControl@@EAEJPAUHDC__@@PAUtagRECT@@HH@Z.c)
 *     ?v_DrawContent@CIconListControl@@EAEJPAUHDC__@@PAUtagRECT@@HH@Z @ 0x698BD8B0 (-v_DrawContent@CIconListControl@@EAEJPAUHDC__@@PAUtagRECT@@HH@Z.c)
 *     ?v_DrawContent@CPropertyControlBase@@MAEJPAUHDC__@@PAUtagRECT@@HH@Z @ 0x698BF0B0 (-v_DrawContent@CPropertyControlBase@@MAEJPAUHDC__@@PAUtagRECT@@HH@Z.c)
 *     ?v_DrawContent@CPathPropertyControl@@EAEJPAUHDC__@@PAUtagRECT@@HH@Z @ 0x69B3F250 (-v_DrawContent@CPathPropertyControl@@EAEJPAUHDC__@@PAUtagRECT@@HH@Z.c)
 * Callees:
 *     ?PropCtrlToDrawTextFlags@@YGIHPAUHDC__@@@Z @ 0x698BD0F6 (-PropCtrlToDrawTextFlags@@YGIHPAUHDC__@@@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?v_GetDrawTextFlags@CPropertyControlBase@@MAEIHHPAUHDC__@@@Z @ 0x698BD0C0
 * Reason: Hex-Rays returned no pseudocode for 0x698BD0C0
 * Fallback: raw IDA disassembly follows.
 *
 * 00000000698BD0C0: mov     edi, edi
 * 00000000698BD0C2: push    ebp; int
 * 00000000698BD0C3: mov     ebp, esp
 * 00000000698BD0C5: test    byte ptr [ebp+arg_0], 10h
 * 00000000698BD0C9: jnz     short loc_698BD0EF
 * 00000000698BD0CB: mov     edx, [ebp+arg_8]
 * 00000000698BD0CE: mov     ecx, [ecx+50h]
 * 00000000698BD0D1: call    ?PropCtrlToDrawTextFlags@@YGIHPAUHDC__@@@Z; PropCtrlToDrawTextFlags(int,HDC__ *)
 * 00000000698BD0D6: or      eax, 8800h
 * 00000000698BD0DB: cmp     [ebp+arg_4], 0
 * 00000000698BD0DF: jz      short loc_698BD0EB
 * 00000000698BD0E1: and     eax, 0FFFB7FFFh
 * 00000000698BD0E6: or      eax, 400h
 * 00000000698BD0EB: pop     ebp
 * 00000000698BD0EC: retn    0Ch
 * 00000000698BD0EF: mov     eax, 0AA10h
 * 00000000698BD0F4: jmp     short loc_698BD0DB
 */
