/*
 * XREFs of ?_DuplicateShortcut@CBackupLocationManager@@AEBAJPEBG0PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18049A7B4
 * Callers:
 *     ?CreateBackupLnk@CBackupLocationManager@@QEBAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z @ 0x180493AF8 (-CreateBackupLnk@CBackupLocationManager@@QEBAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z.c)
 * Callees:
 *     SHParseDisplayName @ 0x18007B9A0 (SHParseDisplayName.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180082360 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801151AC (memset_0.c)
 *     ?_CreateKnownFolderPidl@CBackupLocationManager@@AEBAJPEBGPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18049A034 (-_CreateKnownFolderPidl@CBackupLocationManager@@AEBAJPEBGPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?s_CopyLocalizedName@CBackupLocationManager@@CAJPEBG0@Z @ 0x18049B14C (-s_CopyLocalizedName@CBackupLocationManager@@CAJPEBG0@Z.c)
 *     ?s_ShouldCreateNewFile@CBackupLocationManager@@CAJPEAGI@Z @ 0x18049B52C (-s_ShouldCreateNewFile@CBackupLocationManager@@CAJPEAGI@Z.c)
 */

__int64 __fastcall CBackupLocationManager::_DuplicateShortcut(PCWSTR *this, char *a2, char *a3, LPITEMIDLIST *a4)
{
  int NewFile; // ebx
  const WCHAR *FileNameW; // rax
  unsigned int v10; // edx
  bool v11; // sf
  LPITEMIDLIST ppidl; // [rsp+30h] [rbp-D0h] BYREF
  struct _SHFILEOPSTRUCTW v14; // [rsp+38h] [rbp-C8h] BYREF
  WCHAR pszName[264]; // [rsp+70h] [rbp-90h] BYREF
  WCHAR pszPath[264]; // [rsp+280h] [rbp+180h] BYREF

  memset_0(pszPath, 0, 0x20AuLL);
  NewFile = StringCchCopyW((char *)pszPath, 260LL, a2);
  if ( NewFile < 0 )
    return (unsigned int)NewFile;
  memset_0(pszName, 0, 0x20AuLL);
  NewFile = StringCchCopyW((char *)pszName, 260LL, a3);
  if ( NewFile >= 0 )
  {
    FileNameW = PathFindFileNameW(pszPath);
    NewFile = PathCchAppend(pszName, 0x104uLL, FileNameW);
    if ( NewFile >= 0 )
    {
      NewFile = SHParseDisplayName((PCWSTR)a2, 0LL, &ppidl, 0, 0LL);
      if ( NewFile >= 0 )
      {
        NewFile = CBackupLocationManager::s_ShouldCreateNewFile(pszName, v10);
        CoTaskMemFree(ppidl);
      }
    }
  }
  v11 = NewFile < 0;
  if ( NewFile )
    goto LABEL_11;
  v14.pFrom = pszPath;
  v14.pTo = pszName;
  *(_OWORD *)&v14.hwnd = 0LL;
  v14.wFunc = 2;
  memset(&v14.fFlags, 0, 24);
  v14.fFlags = 1556;
  if ( STORAGE_SHFileOperation(&v14) || v14.fAnyOperationsAborted )
  {
    NewFile = -2147467259;
    v11 = 1;
LABEL_11:
    if ( v11 )
      return (unsigned int)NewFile;
    goto LABEL_12;
  }
  CBackupLocationManager::s_CopyLocalizedName((const unsigned __int16 *)a2, pszName);
LABEL_12:
  NewFile = CBackupLocationManager::_CreateKnownFolderPidl(this, pszName, a4);
  if ( NewFile < 0 )
    return (unsigned int)SHParseDisplayName(pszName, 0LL, a4, 0, 0LL);
  return (unsigned int)NewFile;
}
