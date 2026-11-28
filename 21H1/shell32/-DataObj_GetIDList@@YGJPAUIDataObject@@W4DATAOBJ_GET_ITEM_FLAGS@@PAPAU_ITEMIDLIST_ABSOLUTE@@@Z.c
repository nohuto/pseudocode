/*
 * XREFs of ?DataObj_GetIDList@@YGJPAUIDataObject@@W4DATAOBJ_GET_ITEM_FLAGS@@PAPAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x699607FA
 * Callers:
 *     ?GetPinnableInfo@CPinnedList@@UAGJPAUIDataObject@@W4PINNABLEFLAG@@PAPAUIShellItem@@2PAPAGPAH@Z @ 0x698C3D30 (-GetPinnableInfo@CPinnedList@@UAGJPAUIDataObject@@W4PINNABLEFLAG@@PAPAUIShellItem@@2PAPAGPAH@Z.c)
 *     ?_GetIDListFromObjectWorker@@YGJPAUIUnknown@@PAPAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x6993B8DF (-_GetIDListFromObjectWorker@@YGJPAUIUnknown@@PAPAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     _SHGetIDListFromObject@8 @ 0x6993B9C0 (_SHGetIDListFromObject@8.c)
 *     ?_RefreshAliasesForLocation@CChangeNotify@@QAEXPAUIShellItem@@H@Z @ 0x6993FA76 (-_RefreshAliasesForLocation@CChangeNotify@@QAEXPAUIShellItem@@H@Z.c)
 *     ?AddClient@CChangeNotify@@QAEHW4IDLDATAF@@PBU_ITEMIDLIST_ABSOLUTE@@PAHHHPAVCCollapsingClient@@@Z @ 0x69941930 (-AddClient@CChangeNotify@@QAEHW4IDLDATAF@@PBU_ITEMIDLIST_ABSOLUTE@@PAHHHPAVCCollapsingClient@@@Z.c)
 *     _SHGetItemFromDataObject@16 @ 0x699607A0 (_SHGetItemFromDataObject@16.c)
 *     ?Initialize@CFolderCustomize@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@PAUIDataObject@@PAUHKEY__@@@Z @ 0x69AAD720 (-Initialize@CFolderCustomize@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@PAUIDataObject@@PAUHKEY__@@@Z.c)
 *     _SHOpenPropSheetW@28 @ 0x69ADF490 (_SHOpenPropSheetW@28.c)
 *     ?_FileProperties@CBitBucket@@AAEXPAUIDataObject@@@Z @ 0x69AF4E5C (-_FileProperties@CBitBucket@@AAEXPAUIDataObject@@@Z.c)
 *     ?Initialize@CClientExtractIcon@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@PAUIDataObject@@PAUHKEY__@@@Z @ 0x69BAC8C0 (-Initialize@CClientExtractIcon@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@PAUIDataObject@@PAUHKEY__@@@Z.c)
 *     ?EffectFromFileType@@YGKPAUIDataObject@@@Z @ 0x69C080BF (-EffectFromFileType@@YGKPAUIDataObject@@@Z.c)
 *     ?_AreItemsInDataObjectInThisFolder@CFSDropTargetHelper@@AAEHXZ @ 0x69C08C44 (-_AreItemsInDataObjectInThisFolder@CFSDropTargetHelper@@AAEHXZ.c)
 *     ?_CanSourceTransferHIDA@CFSDropTarget@@AAEHPAUIDataObject@@@Z @ 0x69C08D71 (-_CanSourceTransferHIDA@CFSDropTarget@@AAEHPAUIDataObject@@@Z.c)
 *     ?Initialize@CCopyMoveToMenu@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@PAUIDataObject@@PAUHKEY__@@@Z @ 0x69C739F0 (-Initialize@CCopyMoveToMenu@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@PAUIDataObject@@PAUHKEY__@@@Z.c)
 *     ?_GenerateDialogTitle@CCopyMoveToMenu@@AAEXPAGI@Z @ 0x69C746E6 (-_GenerateDialogTitle@CCopyMoveToMenu@@AAEXPAGI@Z.c)
 *     ?OnDropDDT@CQuickLinks@@UAEJPAUIDropTarget@@PAUIDataObject@@PAKU_POINTL@@2@Z @ 0x69CD3DA0 (-OnDropDDT@CQuickLinks@@UAEJPAUIDropTarget@@PAUIDataObject@@PAKU_POINTL@@2@Z.c)
 *     ?OnDropDDT@CSFToolbar@@UAEJPAUIDropTarget@@PAUIDataObject@@PAKU_POINTL@@2@Z @ 0x69CD7940 (-OnDropDDT@CSFToolbar@@UAEJPAUIDropTarget@@PAUIDataObject@@PAKU_POINTL@@2@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _SHParseDisplayName@20 @ 0x69913D90 (_SHParseDisplayName@20.c)
 *     ?_InitClipboardFormats@@YGXXZ @ 0x699608BB (-_InitClipboardFormats@@YGXXZ.c)
 *     ?SHGetItemArrayFromDataObjEx@@YGJPAUIDataObject@@GPAUtagSTGMEDIUM@@PAPAU_IDA@@@Z @ 0x69960933 (-SHGetItemArrayFromDataObjEx@@YGJPAUIDataObject@@GPAUtagSTGMEDIUM@@PAPAU_IDA@@@Z.c)
 *     ?ReleaseStgMediumHGLOBAL@@YGXPBXPAUtagSTGMEDIUM@@@Z @ 0x699609C9 (-ReleaseStgMediumHGLOBAL@@YGXPBXPAUtagSTGMEDIUM@@@Z.c)
 *     ?IDA_ILClone@@YGPAU_ITEMIDLIST_ABSOLUTE@@PBU_IDA@@I@Z @ 0x699609EB (-IDA_ILClone@@YGPAU_ITEMIDLIST_ABSOLUTE@@PBU_IDA@@I@Z.c)
 *     _SHGetUIObjectFromFullPIDL@16 @ 0x6996A49B (_SHGetUIObjectFromFullPIDL@16.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __chkstk @ 0x699A8360 (__chkstk.c)
 *     ?DataObj_GetDataOfType@@YGPAXPAUIDataObject@@IPAUtagSTGMEDIUM@@@Z @ 0x69A730D3 (-DataObj_GetDataOfType@@YGPAXPAUIDataObject@@IPAUtagSTGMEDIUM@@@Z.c)
 *     ?DataObj_GetPath@@YGJPAUIDataObject@@PAGI@Z @ 0x69A73143 (-DataObj_GetPath@@YGJPAUIDataObject@@PAGI@Z.c)
 */

HRESULT __userpurge DataObj_GetIDList@<eax>(
        unsigned int a1@<edx>,
        int a2@<ecx>,
        LPITEMIDLIST *ppidl,
        enum DATAOBJ_GET_ITEM_FLAGS a4,
        struct _ITEMIDLIST_ABSOLUTE **a5)
{
  HRESULT Path; // edi
  IDataObject_vtbl *v6; // eax
  HRESULT v8; // eax
  const CHAR *DataOfType; // eax
  struct tagSTGMEDIUM *v10; // [esp+0h] [ebp-106Ch]
  struct _IDA *v11; // [esp+0h] [ebp-106Ch]
  struct _IDA **v12; // [esp+4h] [ebp-1068h]
  struct tagSTGMEDIUM *v13; // [esp+4h] [ebp-1068h]
  void *v14; // [esp+Ch] [ebp-1060h] BYREF
  unsigned int v15; // [esp+10h] [ebp-105Ch] BYREF
  STGMEDIUM v16; // [esp+14h] [ebp-1058h] BYREF
  WCHAR pszName[2084]; // [esp+20h] [ebp-104Ch] BYREF

  v15 = a1;
  *ppidl = 0;
  Path = -2147024809;
  if ( !a2 )
    return Path;
  _InitClipboardFormats();
  _InitClipboardFormats();
  Path = SHGetItemArrayFromDataObjEx(&v16, (unsigned __int16)&v14, v10, v12);
  if ( Path >= 0 )
  {
    if ( (v15 & 8) != 0 && *(_DWORD *)v14 != 1 )
    {
      Path = -2147467259;
    }
    else
    {
      v6 = (IDataObject_vtbl *)IDA_ILClone(v11, (unsigned int)v13);
      *ppidl = (LPITEMIDLIST)v6;
      Path = v6 != 0 ? 0 : -2147024882;
    }
    goto LABEL_6;
  }
  if ( (v15 & 2) == 0 )
  {
    Path = DataObj_GetPath((struct IDataObject *)0x824, (unsigned __int16 *)v11, (unsigned int)v13);
    if ( Path < 0 )
      goto LABEL_15;
    v8 = SHParseDisplayName(pszName, 0, ppidl, 0, 0);
    v15 |= 4u;
    Path = v8;
  }
  if ( Path < 0 )
  {
LABEL_15:
    if ( (v15 & 4) != 0 || (DataOfType = (const CHAR *)DataObj_GetDataOfType(&v16, (unsigned int)v11, v13)) == 0 )
    {
LABEL_7:
      if ( Path < 0 )
        return Path;
      goto LABEL_8;
    }
    SHAnsiToUnicode(DataOfType, pszName, 2084);
    Path = SHParseDisplayName(pszName, 0, ppidl, 0, 0);
LABEL_6:
    ReleaseStgMediumHGLOBAL(v11, v13);
    goto LABEL_7;
  }
LABEL_8:
  if ( (v15 & 1) != 0
    && SHGetUIObjectFromFullPIDL(*ppidl, (int)&_GUID_000214f9_0000_0000_c000_000000000046, (int)&v14) >= 0 )
  {
    if ( (*(int (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)v14 + 16))(
           *(_DWORD *)(*(_DWORD *)v14 + 16),
           v14,
           &v15) >= 0
      && v15 )
    {
      CoTaskMemFree(*ppidl);
      *ppidl = (LPITEMIDLIST)v15;
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v14 + 8))(*(_DWORD *)(*(_DWORD *)v14 + 8), v14);
  }
  return Path;
}
