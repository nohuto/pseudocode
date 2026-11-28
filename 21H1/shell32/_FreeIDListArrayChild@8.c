/*
 * XREFs of _FreeIDListArrayChild@8 @ 0x698FF9C8
 * Callers:
 *     ??1CDefFolderMenu@@EAE@XZ @ 0x698FF757 (--1CDefFolderMenu@@EAE@XZ.c)
 *     _CloneIDListArray@16 @ 0x69957B7D (_CloneIDListArray@16.c)
 *     ?_NotifyThreadProc@CCDBurn@@CGKPAX@Z @ 0x6996D920 (-_NotifyThreadProc@CCDBurn@@CGKPAX@Z.c)
 *     ??_GCEnumChildIDListArray@@UAEPAXI@Z @ 0x69A3B430 (--_GCEnumChildIDListArray@@UAEPAXI@Z.c)
 *     ??_GCEnumIDListArrayBase@@MAEPAXI@Z @ 0x69A3B4E0 (--_GCEnumIDListArrayBase@@MAEPAXI@Z.c)
 *     ?SetSelection@CDefFolderMenu@@UAGJPAUIShellItemArray@@@Z @ 0x69A77310 (-SetSelection@CDefFolderMenu@@UAGJPAUIShellItemArray@@@Z.c)
 *     ?InvokeVerbsFromWalkingItems@@YGJPAUIUnknown@@PAUHWND__@@W4WALK_CB_FLAGS@@PBDK0W4NAMESPACEWALKFLAG@@@Z @ 0x69A9A5C3 (-InvokeVerbsFromWalkingItems@@YGJPAUIUnknown@@PAUHWND__@@W4WALK_CB_FLAGS@@PBDK0W4NAMESPACEWALKFL.c)
 *     ?_ResolveItemArray@@YGJPAUIShellItemArray@@PAUIUnknown@@W4ARRAY_LINK_RESOLUTION_BEHAVIOR@@PAPAU1@@Z @ 0x69A9F29D (-_ResolveItemArray@@YGJPAUIShellItemArray@@PAUIUnknown@@W4ARRAY_LINK_RESOLUTION_BEHAVIOR@@PAPAU1.c)
 *     ?OnDefaultCommand@CExplorerBrowser@@UAGJPAUIShellView@@@Z @ 0x69AB08A0 (-OnDefaultCommand@CExplorerBrowser@@UAGJPAUIShellView@@@Z.c)
 *     ?_RemoveProperties@CSummaryPage@@AAEJXZ @ 0x69B41541 (-_RemoveProperties@CSummaryPage@@AAEJXZ.c)
 *     ?MoveAndPositionItems@@YGXPAUIFolderView2@@PAUIShellFolder@@PBQBU_ITEMID_CHILD@@IPAUIDataObject@@PBUtagPOINT@@H@Z @ 0x69C083D0 (-MoveAndPositionItems@@YGXPAUIFolderView2@@PAUIShellFolder@@PBQBU_ITEMID_CHILD@@IPAUIDataObject@.c)
 *     ?ReparseItemArrayFromFolder@@YGJPAUIShellFolder@@PBQBU_ITEMID_CHILD@@I0HPAPAPAU2@@Z @ 0x69C08836 (-ReparseItemArrayFromFolder@@YGJPAUIShellFolder@@PBQBU_ITEMID_CHILD@@I0HPAPAPAU2@@Z.c)
 *     ?_Drop@CFSDropTargetHelper@@AAEJXZ @ 0x69C096F8 (-_Drop@CFSDropTargetHelper@@AAEJXZ.c)
 *     ?_MoveCopyHIDA@CFSDropTargetHelper@@AAEXXZ @ 0x69C0A9E1 (-_MoveCopyHIDA@CFSDropTargetHelper@@AAEXXZ.c)
 *     ?_MoveSelectIcons@CFSDropTargetHelper@@AAEXPAUIShellFolder@@PBQBU_ITEMID_CHILD@@IPAXPBGPAUHDROP__@@@Z @ 0x69C0ACF7 (-_MoveSelectIcons@CFSDropTargetHelper@@AAEXPAUIShellFolder@@PBQBU_ITEMID_CHILD@@IPAXPBGPAUHDROP_.c)
 * Callees:
 *     <none>
 */

void __fastcall FreeIDListArrayChild(LPVOID *pv, unsigned int a2)
{
  unsigned int i; // esi

  for ( i = 0; i < a2; ++i )
    CoTaskMemFree(pv[i]);
  CoTaskMemFree(pv);
}
