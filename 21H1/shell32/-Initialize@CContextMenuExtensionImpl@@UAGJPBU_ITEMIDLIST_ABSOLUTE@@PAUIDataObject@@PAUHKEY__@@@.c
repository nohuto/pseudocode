/*
 * XREFs of ?Initialize@CContextMenuExtensionImpl@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@PAUIDataObject@@PAUHKEY__@@@Z @ 0x69A76580
 * Callers:
 *     ?Initialize@CLibraryFolderContextMenu@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@PAUIDataObject@@PAUHKEY__@@@Z @ 0x69C99BD0 (-Initialize@CLibraryFolderContextMenu@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@PAUIDataObject@@PAUHKEY__@@@.c)
 *     ?Initialize@COpenSearchContextMenu@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@PAUIDataObject@@PAUHKEY__@@@Z @ 0x69C9C780 (-Initialize@COpenSearchContextMenu@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@PAUIDataObject@@PAUHKEY__@@@Z.c)
 *     ?Initialize@CLibraryPropSheetItemContextMenu@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@PAUIDataObject@@PAUHKEY__@@@Z @ 0x69C9F840 (-Initialize@CLibraryPropSheetItemContextMenu@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@PAUIDataObject@@PAUHK.c)
 * Callees:
 *     ?_InitClipboardFormats@@YGXXZ @ 0x699608BB (-_InitClipboardFormats@@YGXXZ.c)
 *     ?SHGetItemArrayFromDataObjEx@@YGJPAUIDataObject@@GPAUtagSTGMEDIUM@@PAPAU_IDA@@@Z @ 0x69960933 (-SHGetItemArrayFromDataObjEx@@YGJPAUIDataObject@@GPAUtagSTGMEDIUM@@PAPAU_IDA@@@Z.c)
 *     ?ReleaseStgMediumHGLOBAL@@YGXPBXPAUtagSTGMEDIUM@@@Z @ 0x699609C9 (-ReleaseStgMediumHGLOBAL@@YGXPBXPAUtagSTGMEDIUM@@@Z.c)
 *     ?IDA_ILClone@@YGPAU_ITEMIDLIST_ABSOLUTE@@PBU_IDA@@I@Z @ 0x699609EB (-IDA_ILClone@@YGPAU_ITEMIDLIST_ABSOLUTE@@PBU_IDA@@I@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __stdcall CContextMenuExtensionImpl::Initialize(
        LPVOID *this,
        const struct _ITEMIDLIST_ABSOLUTE *a2,
        struct IDataObject *a3,
        HKEY a4)
{
  int v4; // esi
  int v5; // ecx
  unsigned int *v6; // edi
  struct _ITEMIDLIST_ABSOLUTE *v7; // eax
  struct tagSTGMEDIUM *v9; // [esp+0h] [ebp-24h]
  struct _IDA **v10; // [esp+4h] [ebp-20h]
  unsigned __int16 v11[2]; // [esp+10h] [ebp-14h] BYREF
  STGMEDIUM v12; // [esp+14h] [ebp-10h] BYREF

  memset(&v12, 0, sizeof(v12));
  v4 = 1;
  if ( a3 )
  {
    _InitClipboardFormats();
    if ( (SHGetItemArrayFromDataObjEx((CIDLDataObj *)a3, &v12, v11, v9, v10) & 0x80000000) == 0 )
    {
      v6 = *(unsigned int **)v11;
      if ( **(_DWORD **)v11 == 1 )
      {
        CoTaskMemFree(this[5]);
        v7 = IDA_ILClone(v6, 0);
        this[5] = v7;
        v4 = v7 != 0 ? 0 : -2147024882;
      }
      ReleaseStgMediumHGLOBAL(v5, &v12);
    }
  }
  return v4;
}
