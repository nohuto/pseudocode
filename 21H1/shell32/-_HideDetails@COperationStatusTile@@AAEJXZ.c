/*
 * XREFs of ?_HideDetails@COperationStatusTile@@AAEJXZ @ 0x69B25C42
 * Callers:
 *     ?SetTileDisplayMode@COperationStatusTile@@UAGJ_N@Z @ 0x69B216C0 (-SetTileDisplayMode@COperationStatusTile@@UAGJ_N@Z.c)
 * Callees:
 *     ?ShowAnimationElement@CopyTileAnimationUtils@@YGJ_NPAVElement@DirectUI@@@Z @ 0x69C20D09 (-ShowAnimationElement@CopyTileAnimationUtils@@YGJ_NPAVElement@DirectUI@@@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?_HideDetails@COperationStatusTile@@AAEJXZ @ 0x69B25C42
 * Reason: Hex-Rays returned no pseudocode for 0x69B25C42
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000069B25C42: mov     edi, edi
 * 0000000069B25C44: push    esi; bool
 * 0000000069B25C45: push    edi; this
 * 0000000069B25C46: mov     edi, ecx
 * 0000000069B25C48: push    offset aEltdetails; "eltDetails"
 * 0000000069B25C4D: mov     esi, [edi+4Ch]
 * 0000000069B25C50: call    ds:__imp__StrToID@4; StrToID(x)
 * 0000000069B25C56: movzx   eax, ax
 * 0000000069B25C59: mov     ecx, esi
 * 0000000069B25C5B: push    eax
 * 0000000069B25C5C: call    ds:__imp_?FindDescendent@Element@DirectUI@@QAEPAV12@G@Z; DirectUI::Element::FindDescendent(ushort)
 * 0000000069B25C62: mov     edx, eax
 * 0000000069B25C64: xor     cl, cl
 * 0000000069B25C66: call    ?ShowAnimationElement@CopyTileAnimationUtils@@YGJ_NPAVElement@DirectUI@@@Z; CopyTileAnimationUtils::ShowAnimationElement(bool,DirectUI::Element *)
 * 0000000069B25C6B: test    eax, eax
 * 0000000069B25C6D: js      short loc_69B25C94
 * 0000000069B25C6F: mov     esi, [edi+4Ch]
 * 0000000069B25C72: push    offset aEltprogressbar_0; "eltProgressBarContainer"
 * 0000000069B25C77: call    ds:__imp__StrToID@4; StrToID(x)
 * 0000000069B25C7D: movzx   eax, ax
 * 0000000069B25C80: mov     ecx, esi
 * 0000000069B25C82: push    eax
 * 0000000069B25C83: call    ds:__imp_?FindDescendent@Element@DirectUI@@QAEPAV12@G@Z; DirectUI::Element::FindDescendent(ushort)
 * 0000000069B25C89: pop     edi
 * 0000000069B25C8A: mov     edx, eax
 * 0000000069B25C8C: mov     cl, 1
 * 0000000069B25C8E: pop     esi
 * 0000000069B25C8F: jmp     ?ShowAnimationElement@CopyTileAnimationUtils@@YGJ_NPAVElement@DirectUI@@@Z; CopyTileAnimationUtils::ShowAnimationElement(bool,DirectUI::Element *)
 * 0000000069B25C94: pop     edi
 * 0000000069B25C95: pop     esi
 * 0000000069B25C96: retn
 */
