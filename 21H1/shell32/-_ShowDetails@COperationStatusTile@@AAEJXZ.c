/*
 * XREFs of ?_ShowDetails@COperationStatusTile@@AAEJXZ @ 0x69B2AEF4
 * Callers:
 *     ?SetTileDisplayMode@COperationStatusTile@@UAGJ_N@Z @ 0x69B216C0 (-SetTileDisplayMode@COperationStatusTile@@UAGJ_N@Z.c)
 * Callees:
 *     ?_RefreshCore@COperationStatusTileRateChart@@AAEXW4RefreshTypes@1@@Z @ 0x69B291E6 (-_RefreshCore@COperationStatusTileRateChart@@AAEXW4RefreshTypes@1@@Z.c)
 *     ?ShowAnimationElement@CopyTileAnimationUtils@@YGJ_NPAVElement@DirectUI@@@Z @ 0x69C20D09 (-ShowAnimationElement@CopyTileAnimationUtils@@YGJ_NPAVElement@DirectUI@@@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?_ShowDetails@COperationStatusTile@@AAEJXZ @ 0x69B2AEF4
 * Reason: Hex-Rays returned no pseudocode for 0x69B2AEF4
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000069B2AEF4: mov     edi, edi
 * 0000000069B2AEF6: push    esi; bool
 * 0000000069B2AEF7: push    edi; this
 * 0000000069B2AEF8: mov     edi, ecx
 * 0000000069B2AEFA: push    offset aEltdetails; "eltDetails"
 * 0000000069B2AEFF: mov     esi, [edi+4Ch]
 * 0000000069B2AF02: call    ds:__imp__StrToID@4; StrToID(x)
 * 0000000069B2AF08: movzx   eax, ax
 * 0000000069B2AF0B: mov     ecx, esi
 * 0000000069B2AF0D: push    eax
 * 0000000069B2AF0E: call    ds:__imp_?FindDescendent@Element@DirectUI@@QAEPAV12@G@Z; DirectUI::Element::FindDescendent(ushort)
 * 0000000069B2AF14: mov     edx, eax
 * 0000000069B2AF16: mov     cl, 1
 * 0000000069B2AF18: call    ?ShowAnimationElement@CopyTileAnimationUtils@@YGJ_NPAVElement@DirectUI@@@Z; CopyTileAnimationUtils::ShowAnimationElement(bool,DirectUI::Element *)
 * 0000000069B2AF1D: mov     esi, eax
 * 0000000069B2AF1F: test    esi, esi
 * 0000000069B2AF21: js      short loc_69B2AF69
 * 0000000069B2AF23: mov     esi, [edi+4Ch]
 * 0000000069B2AF26: push    offset aEltprogressbar_0; "eltProgressBarContainer"
 * 0000000069B2AF2B: call    ds:__imp__StrToID@4; StrToID(x)
 * 0000000069B2AF31: movzx   eax, ax
 * 0000000069B2AF34: mov     ecx, esi
 * 0000000069B2AF36: push    eax
 * 0000000069B2AF37: call    ds:__imp_?FindDescendent@Element@DirectUI@@QAEPAV12@G@Z; DirectUI::Element::FindDescendent(ushort)
 * 0000000069B2AF3D: mov     edx, eax
 * 0000000069B2AF3F: xor     cl, cl
 * 0000000069B2AF41: call    ?ShowAnimationElement@CopyTileAnimationUtils@@YGJ_NPAVElement@DirectUI@@@Z; CopyTileAnimationUtils::ShowAnimationElement(bool,DirectUI::Element *)
 * 0000000069B2AF46: mov     esi, eax
 * 0000000069B2AF48: test    esi, esi
 * 0000000069B2AF4A: js      short loc_69B2AF69
 * 0000000069B2AF4C: cmp     byte ptr [edi+50h], 0
 * 0000000069B2AF50: jz      short loc_69B2AF69
 * 0000000069B2AF52: mov     ecx, [edi+5Ch]
 * 0000000069B2AF55: movzx   eax, byte ptr [ecx+7ADh]
 * 0000000069B2AF5C: neg     eax
 * 0000000069B2AF5E: sbb     eax, eax
 * 0000000069B2AF60: and     eax, 2
 * 0000000069B2AF63: push    eax
 * 0000000069B2AF64: call    ?_RefreshCore@COperationStatusTileRateChart@@AAEXW4RefreshTypes@1@@Z; COperationStatusTileRateChart::_RefreshCore(COperationStatusTileRateChart::RefreshTypes)
 * 0000000069B2AF69: pop     edi
 * 0000000069B2AF6A: mov     eax, esi
 * 0000000069B2AF6C: pop     esi
 * 0000000069B2AF6D: retn
 */
