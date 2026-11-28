/*
 * XREFs of ?DataObj_GetBlob@@YGJPAUIDataObject@@IPAXI@Z @ 0x698B3527
 * Callers:
 *     _Def_ArePasteEffectsAvailable@16 @ 0x698B246E (_Def_ArePasteEffectsAvailable@16.c)
 *     ?SHGetAttributesRequiringElevationFromDataObject@@YGJPAUIUnknown@@HPAUIDataObject@@KPAKPAI@Z @ 0x698B2A89 (-SHGetAttributesRequiringElevationFromDataObject@@YGJPAUIUnknown@@HPAUIDataObject@@KPAKPAI@Z.c)
 *     _SHGetAttributesFromDataObject@16 @ 0x698B2D90 (_SHGetAttributesFromDataObject@16.c)
 *     ?_DidDropOnRecycleBin@@YGHPAUIDataObject@@@Z @ 0x69A0CA1D (-_DidDropOnRecycleBin@@YGHPAUIDataObject@@@Z.c)
 *     ?DataObj_GetInvokePoint@@YGJPAUIDataObject@@PAUtagPOINT@@@Z @ 0x69A35ABB (-DataObj_GetInvokePoint@@YGJPAUIDataObject@@PAUtagPOINT@@@Z.c)
 *     ?OnBeginDrag@CDefView@@UAGJPBUtagPOINT@@@Z @ 0x69A429E0 (-OnBeginDrag@CDefView@@UAGJPBUtagPOINT@@@Z.c)
 *     ?SHIsSafeToDrop@@YGHPAUIDataObject@@HPAUIUnknown@@PBG@Z @ 0x69A44AC9 (-SHIsSafeToDrop@@YGHPAUIDataObject@@HPAUIUnknown@@PBG@Z.c)
 *     ?IsKnownElevation@@YGHPAUIDataObject@@K@Z @ 0x69A5ECB8 (-IsKnownElevation@@YGHPAUIDataObject@@K@Z.c)
 *     _SimulateDropWithPasteSucceeded@28 @ 0x69A67A1D (_SimulateDropWithPasteSucceeded@28.c)
 *     ?_ProcessEditPaste@CDefFolderMenu@@AAEJPAUHWND__@@H@Z @ 0x69A77DDA (-_ProcessEditPaste@CDefFolderMenu@@AAEJPAUHWND__@@H@Z.c)
 *     ?GiveFeedback@CDropSource@@UAGJK@Z @ 0x69A8EDB0 (-GiveFeedback@CDropSource@@UAGJK@Z.c)
 *     ?_ExtractContinualData@CDragDropHelper@@AAEXXZ @ 0x69A90994 (-_ExtractContinualData@CDragDropHelper@@AAEXXZ.c)
 *     ?_ExtractOneTimeData@CDragDropHelper@@AAEXXZ @ 0x69A90BC4 (-_ExtractOneTimeData@CDragDropHelper@@AAEXXZ.c)
 *     ?s_ExtractThumbnailThreadProc@CDragDropHelper@@CGKPAX@Z @ 0x69A91C10 (-s_ExtractThumbnailThreadProc@CDragDropHelper@@CGKPAX@Z.c)
 *     ?Drop@CBitBucketDropTarget@@UAGJPAUIDataObject@@KU_POINTL@@PAK@Z @ 0x69AF2C40 (-Drop@CBitBucketDropTarget@@UAGJPAUIDataObject@@KU_POINTL@@PAK@Z.c)
 *     ?_DropThreadInit@CBitBucket@@CGKPAUBBTHREADDATA@@@Z @ 0x69AF493D (-_DropThreadInit@CBitBucket@@CGKPAUBBTHREADDATA@@@Z.c)
 *     ?DragEnter@CPFDropTarget@@UAGJPAUIDataObject@@KU_POINTL@@PAK@Z @ 0x69B11060 (-DragEnter@CPFDropTarget@@UAGJPAUIDataObject@@KU_POINTL@@PAK@Z.c)
 *     _DataObj_SaveToFile@20 @ 0x69C0710A (_DataObj_SaveToFile@20.c)
 *     ?_GetDefaultEffect@CFSDropTarget@@AAEKKKKK@Z @ 0x69C0A17E (-_GetDefaultEffect@CFSDropTarget@@AAEKKKKK@Z.c)
 *     ?_MoveCopyHDROP@CFSDropTargetHelper@@AAEXPAUHDROP__@@@Z @ 0x69C0A707 (-_MoveCopyHDROP@CFSDropTargetHelper@@AAEXPAUHDROP__@@@Z.c)
 *     ?_MoveCopyHIDA@CFSDropTargetHelper@@AAEXXZ @ 0x69C0A9E1 (-_MoveCopyHIDA@CFSDropTargetHelper@@AAEXXZ.c)
 *     _GetClipFormatFlags@12 @ 0x69C0B729 (_GetClipFormatFlags@12.c)
 *     _DataObj_CanGoAsyncAndStartOpIfSo@4 @ 0x69CB2CDD (_DataObj_CanGoAsyncAndStartOpIfSo@4.c)
 *     ?OnDropDDT@CSFToolbar@@UAEJPAUIDropTarget@@PAUIDataObject@@PAKU_POINTL@@2@Z @ 0x69CD7940 (-OnDropDDT@CSFToolbar@@UAEJPAUIDropTarget@@PAUIDataObject@@PAKU_POINTL@@2@Z.c)
 *     ?_RemoveDescriptionFromDataObject@CMenuSFToolbar@@IAEXXZ @ 0x69CE5BBD (-_RemoveDescriptionFromDataObject@CMenuSFToolbar@@IAEXXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?GetData@CIDLDataObj@@UAGJPAUtagFORMATETC@@PAUtagSTGMEDIUM@@@Z @ 0x698B35A0 (-GetData@CIDLDataObj@@UAGJPAUtagFORMATETC@@PAUtagSTGMEDIUM@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memcpy @ 0x699A8481 (_memcpy.c)
 */

int __userpurge DataObj_GetBlob@<eax>(
        CLIPFORMAT a1@<dx>,
        CIDLDataObj *a2@<ecx>,
        struct IDataObject *a3,
        unsigned int Size,
        void *Size_4,
        unsigned int a6)
{
  int (*v6)(CIDLDataObj *__hidden, struct tagFORMATETC *, struct tagSTGMEDIUM *); // esi
  int Data; // eax
  int v8; // esi
  const void *v10; // edi
  size_t v11; // [esp-4h] [ebp-34h]
  struct tagFORMATETC v12; // [esp+Ch] [ebp-24h] BYREF
  STGMEDIUM v13; // [esp+20h] [ebp-10h] BYREF

  v12.ptd = 0;
  v12.lindex = -1;
  memset(&v13, 0, sizeof(v13));
  v12.cfFormat = a1;
  v12.dwAspect = 1;
  v12.tymed = 1;
  v6 = *(int (**)(CIDLDataObj *__hidden, struct tagFORMATETC *, struct tagSTGMEDIUM *))(*(_DWORD *)a2 + 12);
  if ( v6 == CIDLDataObj::GetData )
    Data = CIDLDataObj::GetData(a2, &v12, &v13);
  else
    Data = ((int (__thiscall *)(int (*)(CIDLDataObj *__hidden, struct tagFORMATETC *, struct tagSTGMEDIUM *), CIDLDataObj *, struct tagFORMATETC *, STGMEDIUM *))v6)(
             v6,
             a2,
             &v12,
             &v13);
  v8 = Data;
  if ( Data >= 0 )
  {
    v10 = GlobalLock(v13.hBitmap);
    if ( v10 )
    {
      if ( (unsigned int)GlobalSize(v13.hBitmap) >= Size )
      {
        LODWORD(v11) = Size;
        memcpy(a3, v10, v11);
      }
      else
      {
        v8 = -2147418113;
      }
      GlobalUnlock(v13.hBitmap);
    }
    else
    {
      v8 = -2147418113;
    }
    ReleaseStgMedium(&v13);
  }
  return v8;
}
