/*
 * XREFs of ?_UpdateSizeField@CFilePropSheetPage@@IAEXPBU_WIN32_FIND_DATAW@@@Z @ 0x69B81356
 * Callers:
 *     ?InitMultiplePrshtNoDlg@CEncryptFilePropSheetPage@@QAEHXZ @ 0x69B47301 (-InitMultiplePrshtNoDlg@CEncryptFilePropSheetPage@@QAEHXZ.c)
 *     ?InitSinglePrshtNoDlg@CEncryptFilePropSheetPage@@QAEHXZ @ 0x69B4759D (-InitSinglePrshtNoDlg@CEncryptFilePropSheetPage@@QAEHXZ.c)
 *     ?_ApplyMultipleThreadProc@CFilePropSheetPage@@AAEHXZ @ 0x69B75E06 (-_ApplyMultipleThreadProc@CFilePropSheetPage@@AAEHXZ.c)
 *     ?_ApplySingleThreadProc@CFilePropSheetPage@@AAEHXZ @ 0x69B76107 (-_ApplySingleThreadProc@CFilePropSheetPage@@AAEHXZ.c)
 *     ?_InitMultiplePrsht@CFilePropSheetPage@@AAEHXZ @ 0x69B764C0 (-_InitMultiplePrsht@CFilePropSheetPage@@AAEHXZ.c)
 *     ?_InitSingleFilePrsht@CFilePropSheetPage@@AAEHXZ @ 0x69B7FFD6 (-_InitSingleFilePrsht@CFilePropSheetPage@@AAEHXZ.c)
 * Callees:
 *     _ShellConstructMessageStringW @ 0x698BEC27 (_ShellConstructMessageStringW.c)
 *     ?AddCommas64@@YGPAG_JPAGI@Z @ 0x698F229D (-AddCommas64@@YGPAG_JPAGI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     __aullrem @ 0x699A80E0 (__aullrem.c)
 *     _SHGetCompressedFileSizeW@8 @ 0x69A74CAF (_SHGetCompressedFileSizeW@8.c)
 *     ?GetFileAllStreamAllocationSize@@YG_NPBGKPAT_ULARGE_INTEGER@@@Z @ 0x69AACC97 (-GetFileAllStreamAllocationSize@@YG_NPBGKPAT_ULARGE_INTEGER@@@Z.c)
 *     _PathGetClusterSize@4 @ 0x69AAD434 (_PathGetClusterSize@4.c)
 *     ?CreateSizeThread@CFolderContentsInfo@@QAEXXZ @ 0x69B6B3EC (-CreateSizeThread@CFolderContentsInfo@@QAEXXZ.c)
 *     _SetDateTimeTextEx@16 @ 0x69B8224A (_SetDateTimeTextEx@16.c)
 */

void __thiscall CFilePropSheetPage::_UpdateSizeField(CFilePropSheetPage *this, struct _WIN32_FIND_DATAW *a2)
{
  _WIN32_FIND_DATAW *p_FindFileData; // edi
  CFolderContentsInfo *v4; // ecx
  const WCHAR *v5; // eax
  HANDLE FirstFileW; // eax
  DWORD nFileSizeHigh; // eax
  unsigned __int16 *v8; // ecx
  DWORD nFileSizeLow; // ebx
  PWSTR v10; // eax
  int v11; // ecx
  const WCHAR *v12; // eax
  WCHAR *v13; // ebx
  const WCHAR *v14; // ecx
  unsigned __int16 *v15; // ecx
  DWORD v16; // ebx
  BOOL (__stdcall *v17)(HANDLE); // eax
  int v18; // ebx
  DWORD v19; // eax
  unsigned __int64 v20; // kr10_8
  PWSTR v21; // ecx
  int v22; // eax
  const WCHAR *v23; // eax
  WCHAR *v24; // ebx
  DWORD v25; // ebx
  size_t v26; // [esp-4h] [ebp-33Ch]
  unsigned __int16 *v27; // [esp+0h] [ebp-338h]
  unsigned int v28; // [esp+0h] [ebp-338h]
  unsigned __int16 *v29; // [esp+0h] [ebp-338h]
  unsigned int v30; // [esp+4h] [ebp-334h]
  union _ULARGE_INTEGER *v31; // [esp+4h] [ebp-334h]
  unsigned int v32; // [esp+4h] [ebp-334h]
  BOOL (__stdcall *v33)(HANDLE); // [esp+10h] [ebp-328h] BYREF
  unsigned __int16 *v34; // [esp+14h] [ebp-324h]
  unsigned __int16 v35[2]; // [esp+18h] [ebp-320h] BYREF
  DWORD v36[2]; // [esp+1Ch] [ebp-31Ch] BYREF
  DWORD ClusterSize; // [esp+24h] [ebp-314h] BYREF
  _WIN32_FIND_DATAW FindFileData; // [esp+28h] [ebp-310h] BYREF
  WCHAR v39[40]; // [esp+278h] [ebp-C0h] BYREF
  WCHAR pszBuf[54]; // [esp+2C8h] [ebp-70h] BYREF

  p_FindFileData = a2;
  LODWORD(v26) = 592;
  memset(&FindFileData, 0, v26);
  v4 = (CFolderContentsInfo *)*((_DWORD *)this + 317);
  if ( *((_DWORD *)v4 + 160) )
    goto LABEL_12;
  if ( !a2 )
  {
    v5 = (const WCHAR *)*((_DWORD *)this + 5);
    if ( !v5 )
      v5 = &pszSubIdList;
    FirstFileW = FindFirstFileW(v5, &FindFileData);
    p_FindFileData = &FindFileData;
    if ( FirstFileW != (HANDLE)-1 && FirstFileW )
    {
      ClusterSize = (DWORD)FirstFileW;
      v33 = FindClose;
      wistd::invoke<int (__stdcall *)(void *),void * &>(&v33, &ClusterSize);
    }
  }
  if ( *((_DWORD *)this + 2) )
  {
    SetDateTimeTextEx(*((HWND *)this + 4), 13072, &p_FindFileData->ftCreationTime, 0xCu);
    return;
  }
  if ( *((_DWORD *)this + 319) )
  {
    SetDateTimeTextEx(*((HWND *)this + 4), 13072, &p_FindFileData->ftCreationTime, 0xCu);
    v4 = (CFolderContentsInfo *)*((_DWORD *)this + 317);
LABEL_12:
    CFolderContentsInfo::CreateSizeThread(v4);
    return;
  }
  nFileSizeHigh = p_FindFileData->nFileSizeHigh;
  v8 = (unsigned __int16 *)*((_DWORD *)this + 5);
  nFileSizeLow = p_FindFileData->nFileSizeLow;
  *(_DWORD *)v35 = nFileSizeLow;
  v33 = (BOOL (__stdcall *)(HANDLE))nFileSizeHigh;
  v36[0] = nFileSizeHigh;
  if ( !v8 )
    v8 = (unsigned __int16 *)&pszSubIdList;
  ClusterSize = PathGetClusterSize(v8);
  v34 = AddCommas64(40, v39, __SPAIR64__((unsigned int)v33, nFileSizeLow), v27, v30);
  v10 = StrFormatByteSizeW(__SPAIR64__((unsigned int)v33, nFileSizeLow), pszBuf, 0x32u);
  v11 = 4118;
  if ( !((unsigned int)v33 | nFileSizeLow) )
    v11 = 4119;
  v12 = (const WCHAR *)ShellConstructMessageStringW((int)g_hinst, v11, v10, v34);
  v13 = (WCHAR *)v12;
  if ( v12 )
  {
    SetDlgItemTextW(*((HWND *)this + 4), 13064, v12);
    LocalFree(v13);
  }
  v14 = (const WCHAR *)*((_DWORD *)this + 5);
  if ( !v14 )
    v14 = &pszSubIdList;
  if ( GetFileAllStreamAllocationSize(ClusterSize, v14, v35, v28, v31) )
  {
    v16 = *(_DWORD *)v35;
LABEL_28:
    v19 = v36[0];
    goto LABEL_29;
  }
  if ( (p_FindFileData->dwFileAttributes & 0xA00) != 0 )
  {
    v15 = (unsigned __int16 *)*((_DWORD *)this + 5);
    if ( !v15 )
      v15 = (unsigned __int16 *)&pszSubIdList;
    v16 = SHGetCompressedFileSizeW(v15, v36);
    goto LABEL_28;
  }
  v17 = (BOOL (__stdcall *)(HANDLE))((__PAIR64__(p_FindFileData->nFileSizeHigh, p_FindFileData->nFileSizeLow)
                                    + ClusterSize
                                    - 1) >> 32);
  v18 = p_FindFileData->nFileSizeLow + ClusterSize - 1;
  v33 = v17;
  v20 = __PAIR64__((unsigned int)v17, v18) - __PAIR64__((unsigned int)v17, v18) % ClusterSize;
  v19 = HIDWORD(v20);
  v16 = v20;
LABEL_29:
  v33 = (BOOL (__stdcall *)(HANDLE))v19;
  v34 = AddCommas64(40, v39, __SPAIR64__(v19, v16), v29, v32);
  v21 = StrFormatByteSizeW(__SPAIR64__((unsigned int)v33, v16), pszBuf, 0x32u);
  v22 = 4118;
  if ( !((unsigned int)v33 | v16) )
    v22 = 4119;
  v23 = (const WCHAR *)ShellConstructMessageStringW((int)g_hinst, v22, v21, v34);
  v24 = (WCHAR *)v23;
  if ( v23 && !*((_DWORD *)this + 2) )
  {
    SetDlgItemTextW(*((HWND *)this + 4), 13106, v23);
    LocalFree(v24);
  }
  SetDateTimeTextEx(*((HWND *)this + 4), 13072, &p_FindFileData->ftCreationTime, 0xCu);
  SetDateTimeTextEx(*((HWND *)this + 4), 13073, &p_FindFileData->ftLastWriteTime, 0xCu);
  v25 = 20;
  if ( !StrStrIW((PCWSTR)this + 584, L"FAT") )
    v25 = 28;
  SetDateTimeTextEx(*((HWND *)this + 4), 13074, &p_FindFileData->ftLastAccessTime, v25);
}
