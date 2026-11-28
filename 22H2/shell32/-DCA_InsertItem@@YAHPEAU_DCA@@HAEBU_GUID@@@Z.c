/*
 * XREFs of ?DCA_InsertItem@@YAHPEAU_DCA@@HAEBU_GUID@@@Z @ 0x1800C9250
 * Callers:
 *     ?MaybeAddIconOverlayHandlersFromStateRepo@CFSIconOverlayManager@@CAJPEAU_DCA@@PEA_N@Z @ 0x18003B5C4 (-MaybeAddIconOverlayHandlersFromStateRepo@CFSIconOverlayManager@@CAJPEAU_DCA@@PEA_N@Z.c)
 *     ?_AddHandlersToDCA@CDefFolderMenu@@AEAAXAEAV?$CDSA@I@@H@Z @ 0x1800533E8 (-_AddHandlersToDCA@CDefFolderMenu@@AEAAXAEAV-$CDSA@I@@H@Z.c)
 *     ?SetHandlerClsid@CDefFolderMenu@@UEAAJAEBU_GUID@@@Z @ 0x180251F30 (-SetHandlerClsid@CDefFolderMenu@@UEAAJAEBU_GUID@@@Z.c)
 *     SHOpenPropSheetW @ 0x1802D96F0 (SHOpenPropSheetW.c)
 * Callees:
 *     DSA_InsertItem @ 0x1800AE6A0 (DSA_InsertItem.c)
 *     DCA_IsItemPresent @ 0x1800C92B4 (DCA_IsItemPresent.c)
 */

__int64 __fastcall DCA_InsertItem(HDSA hdsa, int i, const struct _GUID *pitem)
{
  unsigned int v6; // ebx

  v6 = 0;
  if ( !(unsigned int)DCA_IsItemPresent(hdsa) )
    LOBYTE(v6) = DSA_InsertItem(hdsa, i, pitem) != -1;
  return v6;
}
