/*
 * XREFs of sub_1803A85A4 @ 0x1803A85A4
 * Callers:
 *     sub_1803618BC @ 0x1803618BC (sub_1803618BC.c)
 *     sub_180361B7C @ 0x180361B7C (sub_180361B7C.c)
 *     sub_18039A17C @ 0x18039A17C (sub_18039A17C.c)
 *     sub_18039A514 @ 0x18039A514 (sub_18039A514.c)
 *     sub_18039AA38 @ 0x18039AA38 (sub_18039AA38.c)
 *     sub_1803A6CAC @ 0x1803A6CAC (sub_1803A6CAC.c)
 * Callees:
 *     sub_18001BF64 @ 0x18001BF64 (sub_18001BF64.c)
 *     sub_180025884 @ 0x180025884 (sub_180025884.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     sub_180250E2C @ 0x180250E2C (sub_180250E2C.c)
 *     sub_180298ABC @ 0x180298ABC (sub_180298ABC.c)
 *     sub_1802994BC @ 0x1802994BC (sub_1802994BC.c)
 *     sub_18038CC50 @ 0x18038CC50 (sub_18038CC50.c)
 *     sub_1803A99AC @ 0x1803A99AC (sub_1803A99AC.c)
 */

int __fastcall sub_1803A85A4(__int64 a1, _WIN32_FIND_DATAW *p_FindFileData)
{
  _DWORD *v4; // rcx
  const WCHAR *v5; // r15
  const WCHAR *v6; // rcx
  char *FirstFileW; // rax
  FILETIME *p_ftLastAccessTime; // r8
  int v9; // edx
  const WCHAR *v11; // rcx
  bool v12; // zf
  unsigned __int64 v13; // r12
  WCHAR *v14; // rdi
  PWSTR v15; // rax
  const WCHAR *v16; // rax
  WCHAR *v17; // rbx
  const WCHAR *v18; // rcx
  __int64 v19; // rbx
  WCHAR *v20; // rdi
  PWSTR v21; // rax
  const WCHAR *v22; // rax
  WCHAR *v23; // rbx
  LONGLONG qdw[2]; // [rsp+20h] [rbp-E0h] BYREF
  _WIN32_FIND_DATAW FindFileData; // [rsp+30h] [rbp-D0h] BYREF
  WCHAR v26[40]; // [rsp+280h] [rbp+180h] BYREF
  WCHAR pszBuf[56]; // [rsp+2D0h] [rbp+1D0h] BYREF

  memset(&FindFileData, 0, sizeof(FindFileData));
  v4 = *(_DWORD **)(a1 + 1288);
  if ( v4[164] )
    return sub_18038CC50(v4);
  v5 = &pszStart;
  if ( !p_FindFileData )
  {
    v6 = &pszStart;
    if ( *(_QWORD *)(a1 + 24) )
      v6 = *(const WCHAR **)(a1 + 24);
    FirstFileW = (char *)FindFirstFileW(v6, &FindFileData);
    p_FindFileData = &FindFileData;
    if ( (unsigned __int64)(FirstFileW - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      FindClose(FirstFileW);
  }
  if ( !*(_DWORD *)(a1 + 8) )
  {
    if ( *(_DWORD *)(a1 + 1300) )
    {
      sub_1803A99AC(*(HWND *)(a1 + 16), 13072, &p_FindFileData->ftCreationTime);
      v4 = *(_DWORD **)(a1 + 1288);
      return sub_18038CC50(v4);
    }
    v11 = &pszStart;
    v12 = *(_QWORD *)(a1 + 24) == 0LL;
    LODWORD(qdw[0]) = p_FindFileData->nFileSizeLow;
    if ( !v12 )
      v11 = *(const WCHAR **)(a1 + 24);
    HIDWORD(qdw[0]) = p_FindFileData->nFileSizeHigh;
    v13 = (unsigned int)sub_1802994BC(v11);
    v14 = sub_18001BF64(qdw[0], v26, 0x28u);
    v15 = StrFormatByteSizeW(qdw[0], pszBuf, 0x32u);
    v16 = (const WCHAR *)sub_180025884((__int64)hInstance, 4119LL - (qdw[0] != 0), v15, v14);
    v17 = (WCHAR *)v16;
    if ( v16 )
    {
      SetDlgItemTextW(*(HWND *)(a1 + 16), 13064, v16);
      LocalFree(v17);
    }
    v18 = &pszStart;
    if ( *(_QWORD *)(a1 + 24) )
      v18 = *(const WCHAR **)(a1 + 24);
    if ( !sub_180298ABC(v18, v13, qdw) )
    {
      if ( (p_FindFileData->dwFileAttributes & 0xA00) == 0 )
      {
        LODWORD(qdw[0]) = p_FindFileData->nFileSizeLow;
        HIDWORD(qdw[0]) = p_FindFileData->nFileSizeHigh;
        v19 = v13 + qdw[0] - 1 - (v13 + qdw[0] - 1) % v13;
        goto LABEL_24;
      }
      if ( *(_QWORD *)(a1 + 24) )
        v5 = *(const WCHAR **)(a1 + 24);
      LODWORD(qdw[0]) = sub_180250E2C(v5, (_DWORD *)qdw + 1);
    }
    v19 = qdw[0];
LABEL_24:
    v20 = sub_18001BF64(v19, v26, 0x28u);
    v21 = StrFormatByteSizeW(v19, pszBuf, 0x32u);
    v22 = (const WCHAR *)sub_180025884((__int64)hInstance, 4119LL - (v19 != 0), v21, v20);
    v23 = (WCHAR *)v22;
    if ( v22 )
    {
      if ( !*(_DWORD *)(a1 + 8) )
      {
        SetDlgItemTextW(*(HWND *)(a1 + 16), 13106, v22);
        LocalFree(v23);
      }
    }
    sub_1803A99AC(*(HWND *)(a1 + 16), 13072, &p_FindFileData->ftCreationTime);
    sub_1803A99AC(*(HWND *)(a1 + 16), 13073, &p_FindFileData->ftLastWriteTime);
    StrStrIW_0((PCWSTR)(a1 + 1188), L"FAT");
    v9 = 13074;
    p_ftLastAccessTime = &p_FindFileData->ftLastAccessTime;
    return sub_1803A99AC(*(HWND *)(a1 + 16), v9, p_ftLastAccessTime);
  }
  p_ftLastAccessTime = &p_FindFileData->ftCreationTime;
  v9 = 13072;
  return sub_1803A99AC(*(HWND *)(a1 + 16), v9, p_ftLastAccessTime);
}
