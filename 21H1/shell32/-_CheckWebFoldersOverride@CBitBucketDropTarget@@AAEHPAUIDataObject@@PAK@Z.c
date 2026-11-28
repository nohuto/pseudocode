/*
 * XREFs of ?_CheckWebFoldersOverride@CBitBucketDropTarget@@AAEHPAUIDataObject@@PAK@Z @ 0x69A0F295
 * Callers:
 *     ?Drop@CBitBucketDropTarget@@UAGJPAUIDataObject@@KU_POINTL@@PAK@Z @ 0x69AF2C40 (-Drop@CBitBucketDropTarget@@UAGJPAUIDataObject@@KU_POINTL@@PAK@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _SHBindToFolderIDListParentEx@24 @ 0x6993AF60 (_SHBindToFolderIDListParentEx@24.c)
 *     ?_InitClipboardFormats@@YGXXZ @ 0x699608BB (-_InitClipboardFormats@@YGXXZ.c)
 *     ?SHGetItemArrayFromDataObjEx@@YGJPAUIDataObject@@GPAUtagSTGMEDIUM@@PAPAU_IDA@@@Z @ 0x69960933 (-SHGetItemArrayFromDataObjEx@@YGJPAUIDataObject@@GPAUtagSTGMEDIUM@@PAPAU_IDA@@@Z.c)
 *     ?ReleaseStgMediumHGLOBAL@@YGXPBXPAUtagSTGMEDIUM@@@Z @ 0x699609C9 (-ReleaseStgMediumHGLOBAL@@YGXPBXPAUtagSTGMEDIUM@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memcmp @ 0x699A847B (_memcmp.c)
 */

int __thiscall CBitBucketDropTarget::_CheckWebFoldersOverride(
        CBitBucketDropTarget *this,
        struct IDataObject *a2,
        unsigned int *a3)
{
  int v3; // edi
  bool v4; // sf
  _DWORD *v5; // eax
  const ITEMIDLIST *v6; // ecx
  size_t v8; // [esp-4h] [ebp-34h]
  struct tagSTGMEDIUM *v9; // [esp+0h] [ebp-30h]
  struct _IDA **v10; // [esp+4h] [ebp-2Ch]
  void *ppv; // [esp+Ch] [ebp-24h] BYREF
  _BYTE Buf1[16]; // [esp+10h] [ebp-20h] BYREF
  STGMEDIUM v13; // [esp+20h] [ebp-10h] BYREF

  v3 = 0;
  if ( (*((_BYTE *)this + 36) & 2) != 0 )
  {
    _InitClipboardFormats();
    v4 = (SHGetItemArrayFromDataObjEx((CIDLDataObj *)a2, &v13, &ppv, v9, v10) & 0x80000000) != 0;
    v5 = ppv;
    if ( v4 )
      v5 = 0;
    if ( v5 )
    {
      v6 = (const ITEMIDLIST *)((char *)v5 + v5[1]);
      if ( v6 && SHBindToFolderIDListParentEx(0, v6, 0, &_GUID_0000010c_0000_0000_c000_000000000046, &ppv, 0) >= 0 )
      {
        if ( (*(int (__thiscall **)(_DWORD, void *, _BYTE *))(*(_DWORD *)ppv + 12))(
               *(_DWORD *)(*(_DWORD *)ppv + 12),
               ppv,
               Buf1) >= 0 )
        {
          LODWORD(v8) = 16;
          if ( !memcmp(Buf1, &CLSID_WebFolders, v8) )
          {
            if ( _ShellMessageBoxW(g_hinst, 0, (LPCWSTR)0x2707, (LPCWSTR)0x2304, 0x10034u) == 7 )
              *a3 = 0;
            else
              v3 = 1;
          }
        }
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
      }
      ReleaseStgMediumHGLOBAL((int)v6, &v13);
    }
  }
  return v3;
}
