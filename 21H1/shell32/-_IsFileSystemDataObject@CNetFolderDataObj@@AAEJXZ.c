/*
 * XREFs of ?_IsFileSystemDataObject@CNetFolderDataObj@@AAEJXZ @ 0x69C250F6
 * Callers:
 *     ?GetData@CNetFolderDataObj@@UAGJPAUtagFORMATETC@@PAUtagSTGMEDIUM@@@Z @ 0x69C24490 (-GetData@CNetFolderDataObj@@UAGJPAUtagFORMATETC@@PAUtagSTGMEDIUM@@@Z.c)
 *     ?QueryGetData@CNetFolderDataObj@@UAGJPAUtagFORMATETC@@@Z @ 0x69C24F60 (-QueryGetData@CNetFolderDataObj@@UAGJPAUtagFORMATETC@@@Z.c)
 * Callees:
 *     ?_InitClipboardFormats@@YGXXZ @ 0x699608BB (-_InitClipboardFormats@@YGXXZ.c)
 *     ?SHGetItemArrayFromDataObjEx@@YGJPAUIDataObject@@GPAUtagSTGMEDIUM@@PAPAU_IDA@@@Z @ 0x69960933 (-SHGetItemArrayFromDataObjEx@@YGJPAUIDataObject@@GPAUtagSTGMEDIUM@@PAPAU_IDA@@@Z.c)
 *     ?ReleaseStgMediumHGLOBAL@@YGXPBXPAUtagSTGMEDIUM@@@Z @ 0x699609C9 (-ReleaseStgMediumHGLOBAL@@YGXPBXPAUtagSTGMEDIUM@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?IDA_GetChildIDListPtr@@YGPBU_ITEMID_CHILD@@PBU_IDA@@I@Z @ 0x69A2A072 (-IDA_GetChildIDListPtr@@YGPBU_ITEMID_CHILD@@PBU_IDA@@I@Z.c)
 *     ?_IsFileSystemItem@CNetFolderDataObj@@AAEHPBU_ITEMID_CHILD@@@Z @ 0x69C2515E (-_IsFileSystemItem@CNetFolderDataObj@@AAEHPBU_ITEMID_CHILD@@@Z.c)
 */

int __thiscall CNetFolderDataObj::_IsFileSystemDataObject(CNetFolderDataObj *this)
{
  signed int v2; // esi
  const struct _ITEMID_CHILD *ChildIDListPtr; // eax
  CNetFolderDataObj *v4; // ecx
  int IsFileSystemItem; // esi
  int v6; // ecx
  struct tagSTGMEDIUM *v8; // [esp+0h] [ebp-18h]
  unsigned __int16 v9[2]; // [esp+4h] [ebp-14h] BYREF
  STGMEDIUM v10; // [esp+8h] [ebp-10h] BYREF

  _InitClipboardFormats();
  v2 = SHGetItemArrayFromDataObjEx(this, &v10, v9, v8, *(struct _IDA ***)v9);
  if ( v2 >= 0 )
  {
    ChildIDListPtr = IDA_GetChildIDListPtr(*(unsigned int **)v9, 0);
    IsFileSystemItem = CNetFolderDataObj::_IsFileSystemItem(v4, ChildIDListPtr);
    ReleaseStgMediumHGLOBAL(v6, &v10);
    return IsFileSystemItem != 0 ? 0 : -2147467259;
  }
  return v2;
}
