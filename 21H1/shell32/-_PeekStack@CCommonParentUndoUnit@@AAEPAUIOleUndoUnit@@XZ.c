/*
 * XREFs of ?_PeekStack@CCommonParentUndoUnit@@AAEPAUIOleUndoUnit@@XZ @ 0x698F667D
 * Callers:
 *     ?GetLastDoDescription@CCommonParentUndoUnit@@QAEJPAPAG@Z @ 0x698F6654 (-GetLastDoDescription@CCommonParentUndoUnit@@QAEJPAPAG@Z.c)
 *     ?Add@CCommonParentUndoUnit@@UAGJPAUIOleUndoUnit@@@Z @ 0x69AD1490 (-Add@CCommonParentUndoUnit@@UAGJPAUIOleUndoUnit@@@Z.c)
 *     ?GetUndoText@CCommonParentUndoUnit@@UAGXPAGIH@Z @ 0x69AD1F70 (-GetUndoText@CCommonParentUndoUnit@@UAGXPAGIH@Z.c)
 * Callees:
 *     _DPA_GetPtr@8 @ 0x699590A0 (_DPA_GetPtr@8.c)
 */

/*
 * Hex-Rays decompilation failed for ?_PeekStack@CCommonParentUndoUnit@@AAEPAUIOleUndoUnit@@XZ @ 0x698F667D
 * Reason: Hex-Rays returned no pseudocode for 0x698F667D
 * Fallback: raw IDA disassembly follows.
 *
 * 00000000698F667D: mov     ecx, [ecx+1Ch]
 * 00000000698F6680: xor     edx, edx
 * 00000000698F6682: test    ecx, ecx
 * 00000000698F6684: jnz     short loc_698F6693
 * 00000000698F6686: mov     eax, edx
 * 00000000698F6688: test    eax, eax
 * 00000000698F668A: jnz     loc_699FB82A
 * 00000000698F6690: mov     eax, edx
 * 00000000698F6692: retn
 * 00000000698F6693: mov     eax, [ecx]
 * 00000000698F6695: jmp     short loc_698F6688
 * 00000000699FB82A: dec     eax
 * 00000000699FB82B: push    eax; i
 * 00000000699FB82C: push    ecx; hdpa
 * 00000000699FB82D: call    ds:_g_pfn_DPA_GetPtr; DPA_GetPtr(x,x) ...
 * 00000000699FB833: mov     edx, eax
 * 00000000699FB835: jmp     loc_698F6690
 */
