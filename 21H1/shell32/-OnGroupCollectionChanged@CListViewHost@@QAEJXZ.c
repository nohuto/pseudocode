/*
 * XREFs of ?OnGroupCollectionChanged@CListViewHost@@QAEJXZ @ 0x69C02D40
 * Callers:
 *     ?OnCollectionChanged@CViewGroup@@UAGJIW4COLLECTION_CHANGE_STATE@@@Z @ 0x6999BA80 (-OnCollectionChanged@CViewGroup@@UAGJIW4COLLECTION_CHANGE_STATE@@@Z.c)
 *     ?OnItemsAdded@CViewGroup@@UAGJIIIW4CHANGE_INDEX_TYPE@@@Z @ 0x6999BCC0 (-OnItemsAdded@CViewGroup@@UAGJIIIW4CHANGE_INDEX_TYPE@@@Z.c)
 * Callees:
 *     <none>
 */

/*
 * Hex-Rays decompilation failed for ?OnGroupCollectionChanged@CListViewHost@@QAEJXZ @ 0x69C02D40
 * Reason: Hex-Rays returned no pseudocode for 0x69C02D40
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000069C02D40: mov     edi, edi
 * 0000000069C02D42: push    esi; lParam
 * 0000000069C02D43: mov     esi, ecx
 * 0000000069C02D45: xor     eax, eax
 * 0000000069C02D47: cmp     [esi+28Ch], eax
 * 0000000069C02D4D: jnz     short loc_69C02D70
 * 0000000069C02D4F: push    eax
 * 0000000069C02D50: push    eax; wParam
 * 0000000069C02D51: push    4AAh; Msg
 * 0000000069C02D56: push    dword ptr [esi+1E0h]; hWnd
 * 0000000069C02D5C: call    ds:__imp__PostMessageW@16; PostMessageW(x,x,x,x)
 * 0000000069C02D62: test    eax, eax
 * 0000000069C02D64: jz      short loc_69C02D70
 * 0000000069C02D66: mov     dword ptr [esi+28Ch], 1
 * 0000000069C02D70: xor     eax, eax
 * 0000000069C02D72: pop     esi
 * 0000000069C02D73: retn
 */
