/*
 * XREFs of ?QueryString@CAssocStarElement@@UAGJW4ASSOCQUERY@@PBGPAPAG@Z @ 0x69A6F390
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetFileTypeName@@YGJPAGPAPAG@Z @ 0x69A702D8 (-_GetFileTypeName@@YGJPAGPAPAG@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?QueryString@CAssocStarElement@@UAGJW4ASSOCQUERY@@PBGPAPAG@Z @ 0x69A6F390
 * Reason: Hex-Rays returned no pseudocode for 0x69A6F390
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000069A6F390: mov     edi, edi
 * 0000000069A6F392: push    ebp; unsigned __int16 *
 * 0000000069A6F393: mov     ebp, esp
 * 0000000069A6F395: cmp     [ebp+arg_4], 170000h
 * 0000000069A6F39C: jnz     short loc_69A6F3B0
 * 0000000069A6F39E: mov     ecx, [ebp+arg_0]
 * 0000000069A6F3A1: mov     edx, [ebp+arg_C]
 * 0000000069A6F3A4: mov     ecx, [ecx+14h]
 * 0000000069A6F3A7: call    ?_GetFileTypeName@@YGJPAGPAPAG@Z; _GetFileTypeName(ushort *,ushort * *)
 * 0000000069A6F3AC: pop     ebp
 * 0000000069A6F3AD: retn    10h
 * 0000000069A6F3B0: pop     ebp
 * 0000000069A6F3B1: jmp     ?QueryString@CAssocShellElement@@UAGJW4ASSOCQUERY@@PBGPAPAG@Z; CAssocShellElement::QueryString(ASSOCQUERY,ushort const *,ushort * *)
 */
