/*
 * XREFs of ?_RemoveNSSeparator@CMenuSFToolbar@@IAEXXZ @ 0x69CE5C4B
 * Callers:
 *     ?Expand@CMenuSFToolbar@@UAEXH@Z @ 0x69CE25D0 (-Expand@CMenuSFToolbar@@UAEXH@Z.c)
 *     ?OnDropDDT@CMenuSFToolbar@@UAEJPAUIDropTarget@@PAUIDataObject@@PAKU_POINTL@@2@Z @ 0x69CE3370 (-OnDropDDT@CMenuSFToolbar@@UAEJPAUIDropTarget@@PAUIDataObject@@PAKU_POINTL@@2@Z.c)
 *     ?_FillToolbar@CMenuSFToolbar@@MAEXXZ @ 0x69CE4140 (-_FillToolbar@CMenuSFToolbar@@MAEXXZ.c)
 *     ?_NotifyBulkOperation@CMenuSFToolbar@@MAEXH@Z @ 0x69CE4D10 (-_NotifyBulkOperation@CMenuSFToolbar@@MAEXH@Z.c)
 *     ?_OnFSNotifyRemove@CMenuSFToolbar@@MAEXPBU_ITEMID_CHILD@@K@Z @ 0x69CE51D0 (-_OnFSNotifyRemove@CMenuSFToolbar@@MAEXPBU_ITEMID_CHILD@@K@Z.c)
 *     ?v_InvalidateItem@CMenuSFToolbar@@UAEJPAUtagSMDATA@@K@Z @ 0x69CE6AE0 (-v_InvalidateItem@CMenuSFToolbar@@UAEJPAUtagSMDATA@@K@Z.c)
 * Callees:
 *     ?InlineDeleteButton@CSFToolbar@@IAEHH@Z @ 0x69CD7709 (-InlineDeleteButton@CSFToolbar@@IAEHH@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?_RemoveNSSeparator@CMenuSFToolbar@@IAEXXZ @ 0x69CE5C4B
 * Reason: Hex-Rays returned no pseudocode for 0x69CE5C4B
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000069CE5C4B: mov     edi, edi
 * 0000000069CE5C4D: push    esi; lParam
 * 0000000069CE5C4E: mov     esi, ecx
 * 0000000069CE5C50: mov     eax, [esi+16Ch]
 * 0000000069CE5C56: cmp     eax, 0FFFFFFFFh
 * 0000000069CE5C59: jz      short loc_69CE5C7E
 * 0000000069CE5C5B: push    0
 * 0000000069CE5C5D: push    eax; wParam
 * 0000000069CE5C5E: push    419h; Msg
 * 0000000069CE5C63: push    dword ptr [esi+0A4h]; hWnd
 * 0000000069CE5C69: call    ds:__imp__SendMessageW@16; SendMessageW(x,x,x,x)
 * 0000000069CE5C6F: push    eax; int
 * 0000000069CE5C70: mov     ecx, esi; this
 * 0000000069CE5C72: call    ?InlineDeleteButton@CSFToolbar@@IAEHH@Z; CSFToolbar::InlineDeleteButton(int)
 * 0000000069CE5C77: or      dword ptr [esi+16Ch], 0FFFFFFFFh
 * 0000000069CE5C7E: pop     esi
 * 0000000069CE5C7F: retn
 */
