/*
 * XREFs of _DataObj_GetFolderIDList@8 @ 0x69CB2DDB
 * Callers:
 *     ?Drop@CRemovePropertiesDropTarget@@UAGJPAUIDataObject@@KU_POINTL@@PAK@Z @ 0x69B3FEC0 (-Drop@CRemovePropertiesDropTarget@@UAGJPAUIDataObject@@KU_POINTL@@PAK@Z.c)
 *     ?_RemoveProperties@CSummaryPage@@AAEJXZ @ 0x69B41541 (-_RemoveProperties@CSummaryPage@@AAEJXZ.c)
 *     ?_Save@CSummaryPage@@AAEJXZ @ 0x69B418C7 (-_Save@CSummaryPage@@AAEJXZ.c)
 *     ?DragEnter@CMergedFldrDropTarget@@UAGJPAUIDataObject@@KU_POINTL@@PAK@Z @ 0x69B62F00 (-DragEnter@CMergedFldrDropTarget@@UAGJPAUIDataObject@@KU_POINTL@@PAK@Z.c)
 * Callees:
 *     ?SHILClone@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU1@@Z @ 0x69957C1F (-SHILClone@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU1@@Z.c)
 *     ?_InitClipboardFormats@@YGXXZ @ 0x699608BB (-_InitClipboardFormats@@YGXXZ.c)
 *     ?SHGetItemArrayFromDataObjEx@@YGJPAUIDataObject@@GPAUtagSTGMEDIUM@@PAPAU_IDA@@@Z @ 0x69960933 (-SHGetItemArrayFromDataObjEx@@YGJPAUIDataObject@@GPAUtagSTGMEDIUM@@PAPAU_IDA@@@Z.c)
 *     ?ReleaseStgMediumHGLOBAL@@YGXPBXPAUtagSTGMEDIUM@@@Z @ 0x699609C9 (-ReleaseStgMediumHGLOBAL@@YGXPBXPAUtagSTGMEDIUM@@@Z.c)
 */

int __fastcall DataObj_GetFolderIDList(CIDLDataObj *a1, _DWORD *a2)
{
  int v4; // esi
  int v5; // ecx
  struct tagSTGMEDIUM *v7; // [esp+0h] [ebp-1Ch]
  struct _IDA **v8; // [esp+4h] [ebp-18h]
  STGMEDIUM v9; // [esp+Ch] [ebp-10h] BYREF
  unsigned __int16 v10[2]; // [esp+18h] [ebp-4h] BYREF

  v9.tymed = 0;
  *a2 = 0;
  v9.hBitmap = 0;
  v9.pUnkForRelease = 0;
  _InitClipboardFormats();
  v4 = SHGetItemArrayFromDataObjEx(a1, &v9, v10, v7, v8);
  if ( v4 >= 0 )
  {
    v4 = SHILClone(a2, (unsigned __int16 *)(*(_DWORD *)v10 + *(_DWORD *)(*(_DWORD *)v10 + 4)), v4);
    ReleaseStgMediumHGLOBAL(v5, &v9);
  }
  return v4;
}
