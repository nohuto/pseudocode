/*
 * XREFs of ?DataObj_SetBlob@@YGJPAUIDataObject@@IPBXI@Z @ 0x698B2EC6
 * Callers:
 *     ?SHGetAttributesRequiringElevationFromDataObject@@YGJPAUIUnknown@@HPAUIDataObject@@KPAKPAI@Z @ 0x698B2A89 (-SHGetAttributesRequiringElevationFromDataObject@@YGJPAUIUnknown@@HPAUIDataObject@@KPAKPAI@Z.c)
 *     _SHGetAttributesFromDataObject@16 @ 0x698B2D90 (_SHGetAttributesFromDataObject@16.c)
 *     ?InvokeCommand@CDefFolderMenu@@UAGJPAU_CMINVOKECOMMANDINFO@@@Z @ 0x69905BA0 (-InvokeCommand@CDefFolderMenu@@UAGJPAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     ?DragOver@CDVDropTarget@@QAEJKU_POINTL@@PAK@Z @ 0x69A3D877 (-DragOver@CDVDropTarget@@QAEJKU_POINTL@@PAK@Z.c)
 *     ?RemoveDescriptionFromDataObject@@YGXPAUIDataObject@@I@Z @ 0x69A44068 (-RemoveDescriptionFromDataObject@@YGXPAUIDataObject@@I@Z.c)
 *     ?SHIsSafeToDrop@@YGHPAUIDataObject@@HPAUIUnknown@@PBG@Z @ 0x69A44AC9 (-SHIsSafeToDrop@@YGHPAUIDataObject@@HPAUIUnknown@@PBG@Z.c)
 *     ?_AddZoneToDataObject@CDefView@@AAEXPAUIDataObject@@@Z @ 0x69A48F93 (-_AddZoneToDataObject@CDefView@@AAEXPAUIDataObject@@@Z.c)
 *     ?_DoContextMenuPopup@CDefView@@AAEJPAUIUnknown@@IUtagPOINT@@@Z @ 0x69A4AA15 (-_DoContextMenuPopup@CDefView@@AAEJPAUIUnknown@@IUtagPOINT@@@Z.c)
 *     _SimulateDropWithPasteSucceeded@28 @ 0x69A67A1D (_SimulateDropWithPasteSucceeded@28.c)
 *     ?DataObj_SetDWORDOpt@@YGJPAUIDataObject@@IK@Z @ 0x69A8E9DC (-DataObj_SetDWORDOpt@@YGJPAUIDataObject@@IK@Z.c)
 *     ?_TransferDescription@CUsersLibrariesDropTarget@@AAEXPAUIDataObject@@0@Z @ 0x69AEF5EC (-_TransferDescription@CUsersLibrariesDropTarget@@AAEXPAUIDataObject@@0@Z.c)
 *     ?Drop@CBitBucketDropTarget@@UAGJPAUIDataObject@@KU_POINTL@@PAK@Z @ 0x69AF2C40 (-Drop@CBitBucketDropTarget@@UAGJPAUIDataObject@@KU_POINTL@@PAK@Z.c)
 *     ?_AddDescriptionToDataObject@CBitBucketDropTarget@@AAEXXZ @ 0x69AF416F (-_AddDescriptionToDataObject@CBitBucketDropTarget@@AAEXXZ.c)
 *     ?DragEnter@CPFDropTarget@@UAGJPAUIDataObject@@KU_POINTL@@PAK@Z @ 0x69B11060 (-DragEnter@CPFDropTarget@@UAGJPAUIDataObject@@KU_POINTL@@PAK@Z.c)
 *     ?DragLeave@CPFDropTarget@@UAGJXZ @ 0x69B11160 (-DragLeave@CPFDropTarget@@UAGJXZ.c)
 *     ?_SubstituteDescriptionOnDataObject@CPFDropTarget@@AAEXKPAUIDataObject@@@Z @ 0x69B12E44 (-_SubstituteDescriptionOnDataObject@CPFDropTarget@@AAEXKPAUIDataObject@@@Z.c)
 *     ?_AddDescriptionToDataObject@CExeDropTarget@@AAEXK@Z @ 0x69B5FC96 (-_AddDescriptionToDataObject@CExeDropTarget@@AAEXK@Z.c)
 *     ?_DestroyDropEffectFolders@CMergedFldrDropTarget@@AAEXXZ @ 0x69B66605 (-_DestroyDropEffectFolders@CMergedFldrDropTarget@@AAEXXZ.c)
 *     ?_SetDropEffectFolders@CMergedFldrDropTarget@@AAEJXZ @ 0x69B67997 (-_SetDropEffectFolders@CMergedFldrDropTarget@@AAEJXZ.c)
 *     ?Drop@CFSDropTarget@@UAGJPAUIDataObject@@KU_POINTL@@PAK@Z @ 0x69C07D10 (-Drop@CFSDropTarget@@UAGJPAUIDataObject@@KU_POINTL@@PAK@Z.c)
 *     ?_AddDescriptionToDataObject@CFSDropTarget@@AAEXK@Z @ 0x69C089B8 (-_AddDescriptionToDataObject@CFSDropTarget@@AAEXK@Z.c)
 *     ?_Drop@CFSDropTargetHelper@@AAEJXZ @ 0x69C096F8 (-_Drop@CFSDropTargetHelper@@AAEJXZ.c)
 *     ?_PrepLogicalEffect@CFSDropTarget@@AAEXPAK@Z @ 0x69C0B233 (-_PrepLogicalEffect@CFSDropTarget@@AAEXPAK@Z.c)
 *     ?DoCopy@CCopyThread@@QAEJXZ @ 0x69C5BF4E (-DoCopy@CCopyThread@@QAEJXZ.c)
 *     ?_DoDragDrop@CSendToMenu@@AAEJPAUHWND__@@PAUIDropTarget@@KW4EXPLORER_COMMAND_SQM_ID@@PBG@Z @ 0x69C6D665 (-_DoDragDrop@CSendToMenu@@AAEJPAUHWND__@@PAUIDropTarget@@KW4EXPLORER_COMMAND_SQM_ID@@PBG@Z.c)
 *     ?DragEnter@CLibraryDropTarget@@UAGJPAUIDataObject@@KU_POINTL@@PAK@Z @ 0x69CA3420 (-DragEnter@CLibraryDropTarget@@UAGJPAUIDataObject@@KU_POINTL@@PAK@Z.c)
 *     ?_MoveOrCopy@CFolder@@AAEJIUtagVARIANT@@0@Z @ 0x69CCBAC2 (-_MoveOrCopy@CFolder@@AAEJIUtagVARIANT@@0@Z.c)
 *     ?OnDropDDT@CSFToolbar@@UAEJPAUIDropTarget@@PAUIDataObject@@PAKU_POINTL@@2@Z @ 0x69CD7940 (-OnDropDDT@CSFToolbar@@UAEJPAUIDropTarget@@PAUIDataObject@@PAKU_POINTL@@2@Z.c)
 *     ?HitTestDDT@CMenuSFToolbar@@UAEJIPAUtagPOINT@@PAK1@Z @ 0x69CE2AC0 (-HitTestDDT@CMenuSFToolbar@@UAEJIPAUtagPOINT@@PAK1@Z.c)
 * Callees:
 *     ?DataObj_SetGlobal@@YGJPAUIDataObject@@IPAX@Z @ 0x698B310F (-DataObj_SetGlobal@@YGJPAUIDataObject@@IPAX@Z.c)
 *     _memcpy @ 0x699A8481 (_memcpy.c)
 */

int __stdcall DataObj_SetBlob(struct IDataObject *Src, unsigned int dwBytes, const void *dwBytes_4, unsigned int a4)
{
  int v4; // edi
  struct IDataObject *v5; // eax
  struct IDataObject *v6; // esi
  SIZE_T v8; // [esp-4h] [ebp-14h]
  size_t v9; // [esp-4h] [ebp-14h]
  unsigned int v10; // [esp+0h] [ebp-10h]
  void *v11; // [esp+4h] [ebp-Ch]

  LODWORD(v8) = dwBytes;
  v4 = -2147024882;
  v5 = (struct IDataObject *)GlobalAlloc(0x40u, v8);
  v6 = v5;
  if ( v5 )
  {
    LODWORD(v9) = dwBytes;
    memcpy(v5, Src, v9);
    v4 = DataObj_SetGlobal(v6, v10, v11);
    if ( v4 < 0 )
      GlobalFree(v6);
  }
  return v4;
}
