/*
 * XREFs of ?_DuplicateShortcut@CBackupLocationManager@@ABEJPBG0PAPAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69C3B85F
 * Callers:
 *     ?CreateBackupLnk@CBackupLocationManager@@QBEJPBU_ITEMIDLIST_ABSOLUTE@@PAPAU2@@Z @ 0x69C384AC (-CreateBackupLnk@CBackupLocationManager@@QBEJPBU_ITEMIDLIST_ABSOLUTE@@PAPAU2@@Z.c)
 * Callees:
 *     _SHParseDisplayName@20 @ 0x69913D90 (_SHParseDisplayName@20.c)
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     ?_CreateKnownFolderPidl@CBackupLocationManager@@ABEJPBGPAPAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69C3B46F (-_CreateKnownFolderPidl@CBackupLocationManager@@ABEJPBGPAPAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?s_CopyLocalizedName@CBackupLocationManager@@CGJPBG0@Z @ 0x69C3BE5A (-s_CopyLocalizedName@CBackupLocationManager@@CGJPBG0@Z.c)
 *     ?s_ShouldCreateNewFile@CBackupLocationManager@@CGJPAGI@Z @ 0x69C3C1AA (-s_ShouldCreateNewFile@CBackupLocationManager@@CGJPAGI@Z.c)
 */

HRESULT __thiscall CBackupLocationManager::_DuplicateShortcut(
        IBindCtx *this,
        unsigned __int16 *pszName,
        unsigned __int16 *a3,
        LPITEMIDLIST *a4)
{
  int NewFile; // esi
  bool v5; // zf
  size_t v7; // [esp-8h] [ebp-458h]
  size_t v8; // [esp-4h] [ebp-454h]
  size_t v9; // [esp-4h] [ebp-454h]
  unsigned int v10; // [esp+0h] [ebp-450h]
  unsigned int v11; // [esp+0h] [ebp-450h]
  WCHAR *v12; // [esp+0h] [ebp-450h]
  const unsigned __int16 *v13; // [esp+4h] [ebp-44Ch]
  const unsigned __int16 *v14; // [esp+4h] [ebp-44Ch]
  const unsigned __int16 *v15; // [esp+4h] [ebp-44Ch]
  struct _SHFILEOPSTRUCTW v17; // [esp+10h] [ebp-440h] BYREF
  LPITEMIDLIST ppidl; // [esp+30h] [ebp-420h] BYREF
  WCHAR pszPath[262]; // [esp+34h] [ebp-41Ch] BYREF
  WCHAR v20[262]; // [esp+240h] [ebp-210h] BYREF

  LODWORD(v8) = 522;
  memset(pszPath, 0, v8);
  NewFile = StringCchCopyW(260, (char *)pszPath, pszName, v10, v13);
  if ( NewFile < 0 )
    return NewFile;
  LODWORD(v9) = 522;
  memset(v20, 0, v9);
  NewFile = StringCchCopyW(260, (char *)v20, a3, v11, v14);
  v5 = NewFile == 0;
  if ( NewFile >= 0 )
  {
    HIDWORD(v7) = PathFindFileNameW(pszPath);
    LODWORD(v7) = 260;
    NewFile = PathCchAppend(v20, v7, v12);
    v5 = NewFile == 0;
    if ( NewFile >= 0 )
    {
      NewFile = SHParseDisplayName(pszName, 0, &ppidl, 0, 0);
      v5 = NewFile == 0;
      if ( NewFile >= 0 )
      {
        NewFile = CBackupLocationManager::s_ShouldCreateNewFile(v12, (unsigned int)v15);
        CoTaskMemFree(ppidl);
        v5 = NewFile == 0;
      }
    }
  }
  if ( !v5 )
    goto LABEL_11;
  v17.wFunc = 2;
  v17.hwnd = 0;
  memset(&v17.fAnyOperationsAborted, 0, 12);
  v17.pFrom = pszPath;
  v17.pTo = v20;
  v17.fFlags = 1556;
  if ( STORAGE_SHFileOperation(&v17) || v17.fAnyOperationsAborted )
  {
    NewFile = -2147467259;
LABEL_11:
    if ( NewFile < 0 )
      return NewFile;
    goto LABEL_12;
  }
  CBackupLocationManager::s_CopyLocalizedName(v12, v15);
LABEL_12:
  NewFile = CBackupLocationManager::_CreateKnownFolderPidl(this, v20, a4);
  if ( NewFile < 0 )
    return SHParseDisplayName(v20, 0, a4, 0, 0);
  return NewFile;
}
