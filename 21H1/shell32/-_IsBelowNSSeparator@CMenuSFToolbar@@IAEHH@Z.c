/*
 * XREFs of ?_IsBelowNSSeparator@CMenuSFToolbar@@IAEHH@Z @ 0x69CE4A6C
 * Callers:
 *     ?GetObjectDDT@CMenuSFToolbar@@UAEJKABU_GUID@@PAPAX@Z @ 0x69CE2810 (-GetObjectDDT@CMenuSFToolbar@@UAEJKABU_GUID@@PAPAX@Z.c)
 *     ?IsVisible@CMenuSFToolbar@@QAEHPAU_ITEMID_CHILD@@@Z @ 0x69CE3035 (-IsVisible@CMenuSFToolbar@@QAEHPAU_ITEMID_CHILD@@@Z.c)
 *     ?OnDropDDT@CMenuSFToolbar@@UAEJPAUIDropTarget@@PAUIDataObject@@PAKU_POINTL@@2@Z @ 0x69CE3370 (-OnDropDDT@CMenuSFToolbar@@UAEJPAUIDropTarget@@PAUIDataObject@@PAKU_POINTL@@2@Z.c)
 *     ?_NotifyBulkOperation@CMenuSFToolbar@@MAEXH@Z @ 0x69CE4D10 (-_NotifyBulkOperation@CMenuSFToolbar@@MAEXH@Z.c)
 *     ?_OnFSNotifyAdd@CMenuSFToolbar@@MAEXPBU_ITEMID_CHILD@@KH@Z @ 0x69CE50B0 (-_OnFSNotifyAdd@CMenuSFToolbar@@MAEXPBU_ITEMID_CHILD@@KH@Z.c)
 *     ?v_DPAIndexToTBIndex@CMenuSFToolbar@@MAEHH@Z @ 0x69CE6210 (-v_DPAIndexToTBIndex@CMenuSFToolbar@@MAEHH@Z.c)
 *     ?v_InvalidateItem@CMenuSFToolbar@@UAEJPAUtagSMDATA@@K@Z @ 0x69CE6AE0 (-v_InvalidateItem@CMenuSFToolbar@@UAEJPAUtagSMDATA@@K@Z.c)
 *     ?v_TBIndexToDPAIndex@CMenuSFToolbar@@MAEHH@Z @ 0x69CE6FD0 (-v_TBIndexToDPAIndex@CMenuSFToolbar@@MAEHH@Z.c)
 * Callees:
 *     <none>
 */

/*
 * Hex-Rays decompilation failed for ?_IsBelowNSSeparator@CMenuSFToolbar@@IAEHH@Z @ 0x69CE4A6C
 * Reason: Hex-Rays returned no pseudocode for 0x69CE4A6C
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000069CE4A6C: mov     edi, edi
 * 0000000069CE4A6E: push    ebp; lParam
 * 0000000069CE4A6F: mov     ebp, esp
 * 0000000069CE4A71: mov     eax, [ecx+16Ch]
 * 0000000069CE4A77: cmp     eax, 0FFFFFFFFh
 * 0000000069CE4A7A: jz      short loc_69CE4A9E
 * 0000000069CE4A7C: push    0
 * 0000000069CE4A7E: push    eax; wParam
 * 0000000069CE4A7F: push    419h; Msg
 * 0000000069CE4A84: push    dword ptr [ecx+0A4h]; hWnd
 * 0000000069CE4A8A: call    ds:__imp__SendMessageW@16; SendMessageW(x,x,x,x)
 * 0000000069CE4A90: test    eax, eax
 * 0000000069CE4A92: js      short loc_69CE4A9E
 * 0000000069CE4A94: cmp     [ebp+arg_0], eax
 * 0000000069CE4A97: jl      short loc_69CE4A9E
 * 0000000069CE4A99: xor     eax, eax
 * 0000000069CE4A9B: inc     eax
 * 0000000069CE4A9C: jmp     short loc_69CE4AA0
 * 0000000069CE4A9E: xor     eax, eax
 * 0000000069CE4AA0: pop     ebp
 * 0000000069CE4AA1: retn    4
 */
