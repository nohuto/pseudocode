/*
 * XREFs of ?_SetElementLayered@CAppListTileRearrangeBehavior@@AAEXPAVElement@DirectUI@@_N@Z @ 0x102B7E2A
 * Callers:
 *     ?_ReplaceElementWithPlaceholder@CAppListTileRearrangeBehavior@@AAEJPAVElement@DirectUI@@@Z @ 0x102B7C63 (-_ReplaceElementWithPlaceholder@CAppListTileRearrangeBehavior@@AAEJPAVElement@DirectUI@@@Z.c)
 *     ?_RestoreElementFromPlaceholder@CAppListTileRearrangeBehavior@@AAEXPAVElement@DirectUI@@@Z @ 0x102B7DA7 (-_RestoreElementFromPlaceholder@CAppListTileRearrangeBehavior@@AAEXPAVElement@DirectUI@@@Z.c)
 * Callees:
 *     ?DUI_SetGadgetZOrder@@YGXPAVElement@DirectUI@@I@Z @ 0x103E1E38 (-DUI_SetGadgetZOrder@@YGXPAVElement@DirectUI@@I@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?_SetElementLayered@CAppListTileRearrangeBehavior@@AAEXPAVElement@DirectUI@@_N@Z @ 0x102B7E2A
 * Reason: Hex-Rays returned no pseudocode for 0x102B7E2A
 * Fallback: raw IDA disassembly follows.
 *
 * 00000000102B7E2A: mov     edi, edi
 * 00000000102B7E2C: push    ebp; struct DirectUI::Element *
 * 00000000102B7E2D: mov     ebp, esp
 * 00000000102B7E2F: cmp     [ebp+arg_4], 0
 * 00000000102B7E33: mov     ecx, [ebp+arg_0]
 * 00000000102B7E36: jz      short loc_102B7E66
 * 00000000102B7E38: call    ds:__imp_?GetDisplayNode@Element@DirectUI@@QAEPAUHGADGET__@@XZ; DirectUI::Element::GetDisplayNode(void)
 * 00000000102B7E3E: push    eax
 * 00000000102B7E3F: call    ds:__imp__AddLayeredRef@4; AddLayeredRef(x)
 * 00000000102B7E45: mov     ecx, [ebp+arg_0]
 * 00000000102B7E48: push    7
 * 00000000102B7E4A: pop     edx
 * 00000000102B7E4B: call    ?DUI_SetGadgetZOrder@@YGXPAVElement@DirectUI@@I@Z; DUI_SetGadgetZOrder(DirectUI::Element *,uint)
 * 00000000102B7E50: mov     ecx, [ebp+arg_0]
 * 00000000102B7E53: push    20h ; ' '
 * 00000000102B7E55: push    20h ; ' '
 * 00000000102B7E57: call    ds:__imp_?GetDisplayNode@Element@DirectUI@@QAEPAUHGADGET__@@XZ; DirectUI::Element::GetDisplayNode(void)
 * 00000000102B7E5D: push    eax
 * 00000000102B7E5E: call    ds:__imp__SetGadgetFlags@12; SetGadgetFlags(x,x,x)
 * 00000000102B7E64: jmp     short loc_102B7E92
 * 00000000102B7E66: push    20h ; ' '
 * 00000000102B7E68: push    0
 * 00000000102B7E6A: call    ds:__imp_?GetDisplayNode@Element@DirectUI@@QAEPAUHGADGET__@@XZ; DirectUI::Element::GetDisplayNode(void)
 * 00000000102B7E70: push    eax
 * 00000000102B7E71: call    ds:__imp__SetGadgetFlags@12; SetGadgetFlags(x,x,x)
 * 00000000102B7E77: mov     ecx, [ebp+arg_0]
 * 00000000102B7E7A: xor     edx, edx
 * 00000000102B7E7C: inc     edx
 * 00000000102B7E7D: call    ?DUI_SetGadgetZOrder@@YGXPAVElement@DirectUI@@I@Z; DUI_SetGadgetZOrder(DirectUI::Element *,uint)
 * 00000000102B7E82: mov     ecx, [ebp+arg_0]
 * 00000000102B7E85: call    ds:__imp_?GetDisplayNode@Element@DirectUI@@QAEPAUHGADGET__@@XZ; DirectUI::Element::GetDisplayNode(void)
 * 00000000102B7E8B: push    eax
 * 00000000102B7E8C: call    ds:__imp__ReleaseLayeredRef@4; ReleaseLayeredRef(x)
 * 00000000102B7E92: pop     ebp
 * 00000000102B7E93: retn    8
 */
