/*
 * XREFs of ?_SetPropertySheetIcon@@YGHPAUIDataObject@@PAU_ITEMIDLIST_ABSOLUTE@@PAU_PROPSHEETHEADERW_V2@@@Z @ 0x69ADF314
 * Callers:
 *     _SHOpenPropSheetW@28 @ 0x69ADF490 (_SHOpenPropSheetW@28.c)
 * Callees:
 *     _SHGetFileInfoW@20 @ 0x699138FB (_SHGetFileInfoW@20.c)
 *     ?_InitClipboardFormats@@YGXXZ @ 0x699608BB (-_InitClipboardFormats@@YGXXZ.c)
 *     ?SHGetItemArrayFromDataObjEx@@YGJPAUIDataObject@@GPAUtagSTGMEDIUM@@PAPAU_IDA@@@Z @ 0x69960933 (-SHGetItemArrayFromDataObjEx@@YGJPAUIDataObject@@GPAUtagSTGMEDIUM@@PAPAU_IDA@@@Z.c)
 *     ?ReleaseStgMediumHGLOBAL@@YGXPBXPAUtagSTGMEDIUM@@@Z @ 0x699609C9 (-ReleaseStgMediumHGLOBAL@@YGXPBXPAUtagSTGMEDIUM@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 */

int __userpurge _SetPropertySheetIcon@<eax>(
        CIDLDataObj *a1@<ecx>,
        struct IDataObject *a2,
        struct _ITEMIDLIST_ABSOLUTE *a3,
        struct _PROPSHEETHEADERW_V2 *a4)
{
  int v5; // ebx
  int v6; // ecx
  DWORD v7; // ecx
  IDataObject_vtbl *v8; // eax
  size_t v10; // [esp-4h] [ebp-2DCh]
  struct tagSTGMEDIUM *v11; // [esp+0h] [ebp-2D8h]
  UINT v12; // [esp+0h] [ebp-2D8h]
  struct _IDA **v13; // [esp+4h] [ebp-2D4h]
  UINT v14; // [esp+4h] [ebp-2D4h]
  unsigned __int16 v15[2]; // [esp+10h] [ebp-2C8h] BYREF
  WCHAR pszPath[346]; // [esp+14h] [ebp-2C4h] BYREF
  STGMEDIUM v17; // [esp+2C8h] [ebp-10h] BYREF

  v5 = 0;
  _InitClipboardFormats();
  if ( (SHGetItemArrayFromDataObjEx(a1, &v17, v15, v11, v13) & 0x80000000) == 0 )
  {
    if ( **(_DWORD **)v15 == 1 )
    {
      LODWORD(v10) = 692;
      memset(pszPath, 0, v10);
      SHGetFileInfoW(pszPath, v7, (SHFILEINFOW *)0x328, v12, v14);
      v8 = *(IDataObject_vtbl **)pszPath;
      if ( !*(_DWORD *)pszPath )
      {
LABEL_7:
        ReleaseStgMediumHGLOBAL(v6, &v17);
        return v5;
      }
      a2[1].__vftable = (IDataObject_vtbl *)((int)a2[1].__vftable | 2);
      a2[4].__vftable = v8;
    }
    else
    {
      a2[1].__vftable = (IDataObject_vtbl *)((int)a2[1].__vftable | 4);
      a2[4].__vftable = (IDataObject_vtbl *)133;
    }
    v5 = 1;
    goto LABEL_7;
  }
  return v5;
}
