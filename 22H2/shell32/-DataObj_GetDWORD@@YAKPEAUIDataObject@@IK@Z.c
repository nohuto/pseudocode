/*
 * XREFs of ?DataObj_GetDWORD@@YAKPEAUIDataObject@@IK@Z @ 0x180004468
 * Callers:
 *     ?_GetDefaultEffect@CFSDropTarget@@AEAAKKKKK@Z @ 0x1800042C0 (-_GetDefaultEffect@CFSDropTarget@@AEAAKKKKK@Z.c)
 *     Def_ArePasteEffectsAvailable @ 0x180006430 (Def_ArePasteEffectsAvailable.c)
 *     GetClipFormatFlags @ 0x18000674C (GetClipFormatFlags.c)
 *     ?OnBeginDrag@CDefView@@UEAAJPEBUtagPOINT@@@Z @ 0x18020EB30 (-OnBeginDrag@CDefView@@UEAAJPEBUtagPOINT@@@Z.c)
 *     ?SHIsSafeToDrop@@YAHPEAUIDataObject@@HPEAUIUnknown@@PEBG@Z @ 0x18021144C (-SHIsSafeToDrop@@YAHPEAUIDataObject@@HPEAUIUnknown@@PEBG@Z.c)
 *     DeleteItemsInDataObject @ 0x18023A2EC (DeleteItemsInDataObject.c)
 *     SimulateDropWithPasteSucceeded @ 0x18023E520 (SimulateDropWithPasteSucceeded.c)
 *     ?_ProcessEditPaste@CDefFolderMenu@@AEAAJPEAUHWND__@@H@Z @ 0x180252F78 (-_ProcessEditPaste@CDefFolderMenu@@AEAAJPEAUHWND__@@H@Z.c)
 *     ?GiveFeedback@CDropSource@@UEAAJK@Z @ 0x1802723C0 (-GiveFeedback@CDropSource@@UEAAJK@Z.c)
 *     ?_ExtractContinualData@CDragDropHelper@@AEAAXXZ @ 0x1802748C0 (-_ExtractContinualData@CDragDropHelper@@AEAAXXZ.c)
 *     ?_ExtractOneTimeData@CDragDropHelper@@AEAAXXZ @ 0x180274B54 (-_ExtractOneTimeData@CDragDropHelper@@AEAAXXZ.c)
 *     ?s_ExtractThumbnailThreadProc@CDragDropHelper@@CAKPEAX@Z @ 0x180276220 (-s_ExtractThumbnailThreadProc@CDragDropHelper@@CAKPEAX@Z.c)
 *     ?DragEnter@CPFDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x180315BE0 (-DragEnter@CPFDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 *     ?Drop@CBitBucketDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x180341240 (-Drop@CBitBucketDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 *     ?_DropThreadInit@CBitBucket@@CAKPEAUBBTHREADDATA@@@Z @ 0x180343848 (-_DropThreadInit@CBitBucket@@CAKPEAUBBTHREADDATA@@@Z.c)
 *     DataObj_SaveToFile @ 0x180454AFC (DataObj_SaveToFile.c)
 *     ?_MoveCopyHDROP@CFSDropTargetHelper@@AEAAXPEAUHDROP__@@@Z @ 0x1804579F4 (-_MoveCopyHDROP@CFSDropTargetHelper@@AEAAXPEAUHDROP__@@@Z.c)
 *     ?_MoveCopyHIDA@CFSDropTargetHelper@@AEAAXXZ @ 0x180457D34 (-_MoveCopyHIDA@CFSDropTargetHelper@@AEAAXXZ.c)
 *     DataObj_CanGoAsyncAndStartOpIfSo @ 0x18053029C (DataObj_CanGoAsyncAndStartOpIfSo.c)
 *     ?OnDropDDT@CSFToolbar@@UEAAJPEAUIDropTarget@@PEAUIDataObject@@PEAKU_POINTL@@2@Z @ 0x18055F690 (-OnDropDDT@CSFToolbar@@UEAAJPEAUIDropTarget@@PEAUIDataObject@@PEAKU_POINTL@@2@Z.c)
 * Callees:
 *     ?DataObj_GetBlob@@YAJPEAUIDataObject@@IPEAXI@Z @ 0x180005E94 (-DataObj_GetBlob@@YAJPEAUIDataObject@@IPEAXI@Z.c)
 */

__int64 __fastcall DataObj_GetDWORD(struct IDataObject *a1, unsigned int a2, unsigned int a3)
{
  int Blob; // eax
  unsigned int v5; // ecx
  unsigned int v7; // [rsp+48h] [rbp+20h] BYREF

  Blob = DataObj_GetBlob(a1, a2, &v7, 4u);
  v5 = v7;
  if ( Blob < 0 )
    return a3;
  return v5;
}
