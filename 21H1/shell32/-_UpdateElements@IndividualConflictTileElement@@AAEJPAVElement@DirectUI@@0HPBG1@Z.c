/*
 * XREFs of ?_UpdateElements@IndividualConflictTileElement@@AAEJPAVElement@DirectUI@@0HPBG1@Z @ 0x69C36584
 * Callers:
 *     ?SetTileContent@IndividualConflictTileElement@@QAEJPBUINDIVIDUAL_CONFLICT_FAST_DATA@@PAUIShellItem@@1PAVValue@DirectUI@@@Z @ 0x69C32D63 (-SetTileContent@IndividualConflictTileElement@@QAEJPBUINDIVIDUAL_CONFLICT_FAST_DATA@@PAUIShellIt.c)
 * Callees:
 *     ?s_ShowComparisonInfo@IndividualConflictTileElement@@CGJHPAVElement@DirectUI@@0@Z @ 0x69C36BAC (-s_ShowComparisonInfo@IndividualConflictTileElement@@CGJHPAVElement@DirectUI@@0@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?_UpdateElements@IndividualConflictTileElement@@AAEJPAVElement@DirectUI@@0HPBG1@Z @ 0x69C36584
 * Reason: Hex-Rays returned no pseudocode for 0x69C36584
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000069C36584: mov     edi, edi
 * 0000000069C36586: push    ebp; struct DirectUI::Element *
 * 0000000069C36587: mov     ebp, esp
 * 0000000069C36589: push    [ebp+arg_4]; int
 * 0000000069C3658C: mov     edx, [ebp+arg_0]
 * 0000000069C3658F: mov     ecx, [ebp+arg_8]
 * 0000000069C36592: call    ?s_ShowComparisonInfo@IndividualConflictTileElement@@CGJHPAVElement@DirectUI@@0@Z; IndividualConflictTileElement::s_ShowComparisonInfo(int,DirectUI::Element *,DirectUI::Element *)
 * 0000000069C36597: test    eax, eax
 * 0000000069C36599: js      short loc_69C365B7
 * 0000000069C3659B: push    [ebp+arg_C]
 * 0000000069C3659E: mov     ecx, [ebp+arg_0]
 * 0000000069C365A1: call    ds:__imp_?SetContentString@Element@DirectUI@@QAEJPBG@Z; DirectUI::Element::SetContentString(ushort const *)
 * 0000000069C365A7: test    eax, eax
 * 0000000069C365A9: js      short loc_69C365B7
 * 0000000069C365AB: push    [ebp+arg_10]
 * 0000000069C365AE: mov     ecx, [ebp+arg_4]
 * 0000000069C365B1: call    ds:__imp_?SetContentString@Element@DirectUI@@QAEJPBG@Z; DirectUI::Element::SetContentString(ushort const *)
 * 0000000069C365B7: pop     ebp
 * 0000000069C365B8: retn    14h
 */
