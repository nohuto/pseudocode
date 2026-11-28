/*
 * XREFs of ??$HNew@UDeferredTileContextMenuEvent@@@DirectUI@@YGPAUDeferredTileContextMenuEvent@@XZ @ 0x101BC4BD
 * Callers:
 *     ?OnEvent@CExtensionListContextMenuBehavior@@UAGJPAVElement@DirectUI@@PAUEvent@3@@Z @ 0x101BCA90 (-OnEvent@CExtensionListContextMenuBehavior@@UAGJPAVElement@DirectUI@@PAUEvent@3@@Z.c)
 * Callees:
 *     <none>
 */

/*
 * Hex-Rays decompilation failed for ??$HNew@UDeferredTileContextMenuEvent@@@DirectUI@@YGPAUDeferredTileContextMenuEvent@@XZ @ 0x101BC4BD
 * Reason: Hex-Rays returned no pseudocode for 0x101BC4BD
 * Fallback: raw IDA disassembly follows.
 *
 * 00000000101BC4BD: push    54h ; 'T'; dwBytes
 * 00000000101BC4BF: push    8; dwFlags
 * 00000000101BC4C1: call    ds:__imp__GetProcessHeap@0; GetProcessHeap()
 * 00000000101BC4C7: push    eax; hHeap
 * 00000000101BC4C8: call    ds:__imp__HeapAlloc@12; HeapAlloc(x,x,x)
 * 00000000101BC4CE: test    eax, eax
 * 00000000101BC4D0: jz      short locret_101BC4ED
 * 00000000101BC4D2: xor     ecx, ecx
 * 00000000101BC4D4: mov     dword ptr [eax], offset ??_7DeferredTileContextMenuEvent@@6B@; const DeferredTileContextMenuEvent::`vftable'
 * 00000000101BC4DA: mov     [eax+8], ecx
 * 00000000101BC4DD: mov     [eax+20h], ecx
 * 00000000101BC4E0: mov     [eax+38h], ecx
 * 00000000101BC4E3: mov     [eax+3Ch], ecx
 * 00000000101BC4E6: mov     dword ptr [eax+18h], offset ??_7TileActivatedEvent@@6B@; const TileActivatedEvent::`vftable'
 * 00000000101BC4ED: retn
 */
