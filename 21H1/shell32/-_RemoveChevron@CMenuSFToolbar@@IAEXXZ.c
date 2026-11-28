/*
 * XREFs of ?_RemoveChevron@CMenuSFToolbar@@IAEXXZ @ 0x69CE5B88
 * Callers:
 *     ?Expand@CMenuSFToolbar@@UAEXH@Z @ 0x69CE25D0 (-Expand@CMenuSFToolbar@@UAEXH@Z.c)
 *     ?OnDropDDT@CMenuSFToolbar@@UAEJPAUIDropTarget@@PAUIDataObject@@PAKU_POINTL@@2@Z @ 0x69CE3370 (-OnDropDDT@CMenuSFToolbar@@UAEJPAUIDropTarget@@PAUIDataObject@@PAKU_POINTL@@2@Z.c)
 *     ?_FillToolbar@CMenuSFToolbar@@MAEXXZ @ 0x69CE4140 (-_FillToolbar@CMenuSFToolbar@@MAEXXZ.c)
 *     ?_NotifyBulkOperation@CMenuSFToolbar@@MAEXH@Z @ 0x69CE4D10 (-_NotifyBulkOperation@CMenuSFToolbar@@MAEXH@Z.c)
 *     ?_OnFSNotifyRemove@CMenuSFToolbar@@MAEXPBU_ITEMID_CHILD@@K@Z @ 0x69CE51D0 (-_OnFSNotifyRemove@CMenuSFToolbar@@MAEXPBU_ITEMID_CHILD@@K@Z.c)
 *     ?_RefreshToolbar@CMenuSFToolbar@@IAEXXZ @ 0x69CE5992 (-_RefreshToolbar@CMenuSFToolbar@@IAEXXZ.c)
 *     ?v_InvalidateItem@CMenuSFToolbar@@UAEJPAUtagSMDATA@@K@Z @ 0x69CE6AE0 (-v_InvalidateItem@CMenuSFToolbar@@UAEJPAUtagSMDATA@@K@Z.c)
 * Callees:
 *     ?InlineDeleteButton@CSFToolbar@@IAEHH@Z @ 0x69CD7709 (-InlineDeleteButton@CSFToolbar@@IAEHH@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?_RemoveChevron@CMenuSFToolbar@@IAEXXZ @ 0x69CE5B88
 * Reason: Hex-Rays returned no pseudocode for 0x69CE5B88
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000069CE5B88: mov     edi, edi
 * 0000000069CE5B8A: push    esi; lParam
 * 0000000069CE5B8B: mov     esi, ecx
 * 0000000069CE5B8D: mov     eax, [esi+124h]
 * 0000000069CE5B93: cmp     eax, 0FFFFFFFFh
 * 0000000069CE5B96: jz      short loc_69CE5BBB
 * 0000000069CE5B98: push    0
 * 0000000069CE5B9A: push    eax; wParam
 * 0000000069CE5B9B: push    419h; Msg
 * 0000000069CE5BA0: push    dword ptr [esi+0A4h]; hWnd
 * 0000000069CE5BA6: call    ds:__imp__SendMessageW@16; SendMessageW(x,x,x,x)
 * 0000000069CE5BAC: push    eax; int
 * 0000000069CE5BAD: mov     ecx, esi; this
 * 0000000069CE5BAF: call    ?InlineDeleteButton@CSFToolbar@@IAEHH@Z; CSFToolbar::InlineDeleteButton(int)
 * 0000000069CE5BB4: or      dword ptr [esi+124h], 0FFFFFFFFh
 * 0000000069CE5BBB: pop     esi
 * 0000000069CE5BBC: retn
 */
