/*
 * XREFs of ?InitSinglePrshtNoDlg@CEncryptFilePropSheetPage@@QAEHXZ @ 0x69B4759D
 * Callers:
 *     ?_Encrypt@CEncryptionContextMenu@@AAEKXZ @ 0x69B47B6F (-_Encrypt@CEncryptionContextMenu@@AAEKXZ.c)
 * Callees:
 *     _SHGetFileInfoW@20 @ 0x699138FB (_SHGetFileInfoW@20.c)
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     _PathIsShortcut@8 @ 0x69A6609A (_PathIsShortcut@8.c)
 *     ?_SetInitialFileAttribs@CFilePropSheetPage@@IAEXKK@Z @ 0x69B80BF8 (-_SetInitialFileAttribs@CFilePropSheetPage@@IAEXKK@Z.c)
 *     ?_UpdateSizeField@CFilePropSheetPage@@IAEXPBU_WIN32_FIND_DATAW@@@Z @ 0x69B81356 (-_UpdateSizeField@CFilePropSheetPage@@IAEXPBU_WIN32_FIND_DATAW@@@Z.c)
 *     ?_UpdateOpensWithInfo@CFilePropSheetPage@@IAEJXZ @ 0x69C3F7EE (-_UpdateOpensWithInfo@CFilePropSheetPage@@IAEJXZ.c)
 */

int __thiscall CEncryptFilePropSheetPage::InitSinglePrshtNoDlg(CEncryptFilePropSheetPage *this)
{
  const WCHAR *v2; // eax
  HANDLE FirstFileW; // eax
  const WCHAR *v4; // ecx
  unsigned __int16 *v5; // eax
  unsigned __int16 *v6; // eax
  const WCHAR *v7; // ecx
  const WCHAR *v8; // eax
  size_t v10; // [esp-4h] [ebp-8E0h]
  size_t v11; // [esp-4h] [ebp-8E0h]
  size_t v12; // [esp-4h] [ebp-8E0h]
  unsigned int v13; // [esp+0h] [ebp-8DCh]
  unsigned int v14; // [esp+0h] [ebp-8DCh]
  UINT v15; // [esp+4h] [ebp-8D8h]
  const unsigned __int16 *v16; // [esp+4h] [ebp-8D8h]
  const unsigned __int16 *v17; // [esp+4h] [ebp-8D8h]
  WCHAR pszPath[6]; // [esp+Ch] [ebp-8D0h] BYREF
  unsigned __int16 v19[340]; // [esp+18h] [ebp-8C4h] BYREF
  WCHAR v20[260]; // [esp+2C0h] [ebp-61Ch] BYREF
  WCHAR Buffer[260]; // [esp+4C8h] [ebp-414h] BYREF
  WCHAR szVolumeMountPoint[260]; // [esp+6D0h] [ebp-20Ch] BYREF

  LODWORD(v10) = 692;
  memset(pszPath, 0, v10);
  v2 = (const WCHAR *)*((_DWORD *)this + 5);
  if ( !v2 )
    v2 = &pszSubIdList;
  FirstFileW = FindFirstFileW(v2, (LPWIN32_FIND_DATAW)((char *)this + 48));
  if ( FirstFileW == (HANDLE)-1 )
  {
    LODWORD(v11) = 592;
    memset((char *)this + 48, 0, v11);
  }
  else
  {
    FindClose(FirstFileW);
  }
  v4 = (const WCHAR *)*((_DWORD *)this + 5);
  if ( !v4 )
    v4 = &pszSubIdList;
  SHGetFileInfoW(pszPath, (DWORD)v4, (SHFILEINFOW *)0x200, HIDWORD(v11), v15);
  *((_DWORD *)this + 316) = 0;
  if ( *((_DWORD *)this + 2) )
  {
    LoadStringW(g_hinst, 0x107Du, Buffer, 260);
    v5 = (unsigned __int16 *)*((_DWORD *)this + 5);
    if ( !v5 )
      v5 = (unsigned __int16 *)&pszSubIdList;
    StringCchCopyW(260, (char *)szVolumeMountPoint, v5, v13, v16);
    LODWORD(v12) = 260;
    PathCchAddBackslash(szVolumeMountPoint, v12);
    GetVolumeNameForVolumeMountPointW(szVolumeMountPoint, Buffer, 0x104u);
    if ( GetVolumeInformationW(Buffer, szVolumeMountPoint, 0x104u, 0, 0, 0, (LPWSTR)this + 584, 0x30u) )
    {
      if ( szVolumeMountPoint[0] )
        goto LABEL_15;
    }
    else
    {
      szVolumeMountPoint[0] = 0;
    }
    LoadStringW(g_hinst, 0x107Eu, szVolumeMountPoint, 260);
  }
LABEL_15:
  StringCchCopyW(260, (char *)this + 644, v19, v13, v16);
  v6 = (unsigned __int16 *)*((_DWORD *)this + 5);
  if ( !v6 )
    v6 = (unsigned __int16 *)&pszSubIdList;
  StringCchCopyW(260, (char *)v20, v6, v14, v17);
  PathRemoveFileSpecW(v20);
  if ( !*((_DWORD *)this + 291) )
  {
    CFilePropSheetPage::_SetInitialFileAttribs(this, *((_DWORD *)this + 12), *((_DWORD *)this + 12));
    qmemcpy((char *)this + 1308, (char *)this + 1280, 0x1Cu);
    CFilePropSheetPage::_UpdateSizeField(this, (const struct _WIN32_FIND_DATAW *)((char *)this + 48));
    if ( (*((_BYTE *)this + 48) & 0x10) != 0 )
    {
      *((_DWORD *)this + 319) = 1;
    }
    else
    {
      v7 = (const WCHAR *)*((_DWORD *)this + 5);
      if ( !v7 )
        v7 = &pszSubIdList;
      if ( PathIsShortcut(v7, *((_DWORD *)this + 12)) )
        *((_DWORD *)this + 3) = 1;
      v8 = (const WCHAR *)*((_DWORD *)this + 5);
      if ( !v8 )
        v8 = &pszSubIdList;
      if ( (GetFileAttributesW(v8) & 0x1000) == 0 )
        CFilePropSheetPage::_UpdateOpensWithInfo(this);
    }
  }
  return 1;
}
