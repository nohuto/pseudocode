/*
 * XREFs of ?InitSinglePrshtNoDlg@CEncryptFilePropSheetPage@@QEAAHXZ @ 0x1803606CC
 * Callers:
 *     ?_Encrypt@CEncryptionContextMenu@@AEAAKXZ @ 0x1803609A4 (-_Encrypt@CEncryptionContextMenu@@AEAAKXZ.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180082360 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     SHGetFileInfoW @ 0x180083DBC (SHGetFileInfoW.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801151AC (memset_0.c)
 *     PathIsShortcut @ 0x18023C480 (PathIsShortcut.c)
 *     ?_SetInitialFileAttribs@CFilePropSheetPage@@IEAAXKK@Z @ 0x1803A67B0 (-_SetInitialFileAttribs@CFilePropSheetPage@@IEAAXKK@Z.c)
 *     ?_UpdateSizeField@CFilePropSheetPage@@IEAAXPEBU_WIN32_FIND_DATAW@@@Z @ 0x1803A70F4 (-_UpdateSizeField@CFilePropSheetPage@@IEAAXPEBU_WIN32_FIND_DATAW@@@Z.c)
 *     ?_UpdateOpensWithInfo@CFilePropSheetPage@@IEAAJXZ @ 0x1804A0EF4 (-_UpdateOpensWithInfo@CFilePropSheetPage@@IEAAJXZ.c)
 */

__int64 __fastcall CEncryptFilePropSheetPage::InitSinglePrshtNoDlg(CEncryptFilePropSheetPage *this)
{
  const WCHAR *v2; // rdi
  unsigned int *v3; // rsi
  const WCHAR *v4; // rcx
  HANDLE FirstFileW; // rax
  UINT v6; // r9d
  DWORD v7; // edx
  const WCHAR *v8; // rcx
  char *v9; // r8
  char *v10; // r8
  int v11; // eax
  __int64 v12; // xmm1_8
  CFilePropSheetPage *v13; // rcx
  const WCHAR *v14; // rcx
  SHFILEINFOW psfi; // [rsp+48h] [rbp-C0h] BYREF
  WCHAR pszPath[264]; // [rsp+308h] [rbp+200h] BYREF
  WCHAR Buffer[264]; // [rsp+518h] [rbp+410h] BYREF
  WCHAR v19[264]; // [rsp+728h] [rbp+620h] BYREF

  memset_0(&psfi, 0, sizeof(psfi));
  v2 = &pszStart;
  v3 = (unsigned int *)((char *)this + 64);
  v4 = &pszStart;
  if ( *((_QWORD *)this + 3) )
    v4 = (const WCHAR *)*((_QWORD *)this + 3);
  FirstFileW = FindFirstFileW(v4, (LPWIN32_FIND_DATAW)((char *)this + 64));
  if ( FirstFileW == (HANDLE)-1LL )
  {
    memset_0((char *)this + 64, 0, 0x250uLL);
    v7 = 0;
  }
  else
  {
    FindClose(FirstFileW);
    v7 = *((_DWORD *)this + 16);
  }
  v8 = &pszStart;
  if ( *((_QWORD *)this + 3) )
    v8 = (const WCHAR *)*((_QWORD *)this + 3);
  SHGetFileInfoW(v8, v7, &psfi, v6, 0x200u);
  *((_DWORD *)this + 321) = 0;
  if ( *((_DWORD *)this + 2) )
  {
    LoadStringW(g_hinst, 0x107Du, Buffer, 260);
    v9 = (char *)&pszStart;
    if ( *((_QWORD *)this + 3) )
      v9 = (char *)*((_QWORD *)this + 3);
    StringCchCopyW((char *)pszPath, 260LL, v9);
    PathCchAddBackslash(pszPath, 0x104uLL);
    GetVolumeNameForVolumeMountPointW(pszPath, Buffer, 0x104u);
    if ( GetVolumeInformationW(Buffer, pszPath, 0x104u, 0LL, 0LL, 0LL, (LPWSTR)this + 594, 0x30u) )
    {
      if ( pszPath[0] )
        goto LABEL_15;
    }
    else
    {
      pszPath[0] = 0;
    }
    LoadStringW(g_hinst, 0x107Eu, pszPath, 260);
  }
LABEL_15:
  StringCchCopyW((char *)this + 664, 260LL, (char *)psfi.szDisplayName);
  v10 = (char *)&pszStart;
  if ( *((_QWORD *)this + 3) )
    v10 = (char *)*((_QWORD *)this + 3);
  StringCchCopyW((char *)v19, 260LL, v10);
  PathRemoveFileSpecW(v19);
  if ( !*((_DWORD *)this + 296) )
  {
    CFilePropSheetPage::_SetInitialFileAttribs(this, *v3, *v3);
    v11 = *((_DWORD *)this + 332);
    v12 = *((_QWORD *)this + 165);
    *(_OWORD *)((char *)this + 1332) = *(_OWORD *)((char *)this + 1304);
    *(_QWORD *)((char *)this + 1348) = v12;
    *((_DWORD *)this + 339) = v11;
    CFilePropSheetPage::_UpdateSizeField(v13, (const struct _WIN32_FIND_DATAW *)((char *)this + 64));
    if ( (*(_BYTE *)v3 & 0x10) != 0 )
    {
      *((_DWORD *)this + 325) = 1;
    }
    else
    {
      v14 = &pszStart;
      if ( *((_QWORD *)this + 3) )
        v14 = (const WCHAR *)*((_QWORD *)this + 3);
      if ( (unsigned int)PathIsShortcut(v14, *v3) )
        *((_DWORD *)this + 3) = 1;
      if ( *((_QWORD *)this + 3) )
        v2 = (const WCHAR *)*((_QWORD *)this + 3);
      if ( (GetFileAttributesW(v2) & 0x1000) == 0 )
        CFilePropSheetPage::_UpdateOpensWithInfo(this);
    }
  }
  return 1LL;
}
