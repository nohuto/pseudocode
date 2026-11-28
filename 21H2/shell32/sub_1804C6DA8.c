/*
 * XREFs of sub_1804C6DA8 @ 0x1804C6DA8
 * Callers:
 *     sub_1804C58D4 @ 0x1804C58D4 (sub_1804C58D4.c)
 * Callees:
 *     sub_180034C18 @ 0x180034C18 (sub_180034C18.c)
 *     sub_18005DC28 @ 0x18005DC28 (sub_18005DC28.c)
 *     SHCreateItemFromIDList @ 0x18008E9A0 (SHCreateItemFromIDList.c)
 *     sub_180098770 @ 0x180098770 (sub_180098770.c)
 *     SHCreateItemFromParsingName @ 0x1800B8DF0 (SHCreateItemFromParsingName.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     sub_1801DC738 @ 0x1801DC738 (sub_1801DC738.c)
 *     sub_1801DC84C @ 0x1801DC84C (sub_1801DC84C.c)
 *     sub_18046745C @ 0x18046745C (sub_18046745C.c)
 *     sub_1804C72A0 @ 0x1804C72A0 (sub_1804C72A0.c)
 *     sub_1804C74A4 @ 0x1804C74A4 (sub_1804C74A4.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1804C6DA8(__int64 a1, __int64 a2, int a3, WCHAR *a4, __int64 a5)
{
  HANDLE FirstFileW; // rax
  __int64 v9; // rdi
  PWSTR v11; // rbx
  const WCHAR *FileNameW; // rax
  __int64 v13; // r8
  __int64 v14; // rdi
  HRESULT v15; // edx
  __int128 v16; // xmm0
  __int64 v17; // rax
  LPCITEMIDLIST pidl; // [rsp+20h] [rbp-E0h] BYREF
  void *v19; // [rsp+28h] [rbp-D8h] BYREF
  void *ppv[2]; // [rsp+30h] [rbp-D0h] BYREF
  _QWORD v21[14]; // [rsp+40h] [rbp-C0h] BYREF
  int v22; // [rsp+B0h] [rbp-50h] BYREF
  PWSTR pszPath; // [rsp+B8h] [rbp-48h] BYREF
  _WIN32_FIND_DATAW FindFileData; // [rsp+C0h] [rbp-40h] BYREF
  _BYTE v25[592]; // [rsp+310h] [rbp+210h] BYREF
  WCHAR Buffer[264]; // [rsp+560h] [rbp+460h] BYREF

  v22 = a3;
  FirstFileW = FindFirstFileW(a4, &FindFileData);
  v9 = -1LL;
  if ( FirstFileW == (HANDLE)-1LL )
    return 6LL;
  FindClose(FirstFileW);
  sub_180098770(&pszPath, (char *)a4, 0xFFFFFFFFFFFFFFFFuLL);
  v11 = pszPath;
  if ( pszPath )
  {
    do
      ++v9;
    while ( pszPath[v9] );
    PathCchRemoveFileSpec(pszPath, v9 + 1);
    FileNameW = PathFindFileNameW(a4);
    if ( (unsigned int)sub_18046745C(v11, FileNameW, (__int64)&FindFileData) )
    {
      CoTaskMemFree(v11);
      return 6LL;
    }
  }
  if ( (int)sub_1804C72A0(a2, v25) < 0 )
  {
    if ( v11 )
      CoTaskMemFree(v11);
    return 7LL;
  }
  ppv[0] = 0LL;
  v19 = 0LL;
  if ( !GetWindowsDirectoryW(Buffer, 0x104u) )
    Buffer[0] = 0;
  if ( PathCchAppend(Buffer, 0x104uLL, (PCWSTR)(a2 + 72)) >= 0
    && (int)sub_18005DC28(Buffer, (__int64)v25, v13, (LPITEMIDLIST *)&pidl) >= 0 )
  {
    SHCreateItemFromIDList(pidl, &riid, ppv);
    CoTaskMemFree((LPVOID)pidl);
  }
  v14 = 7LL;
  v15 = SHCreateItemFromParsingName(a4, 0LL, &riid, &v19);
  if ( v15 < 0 )
  {
    v17 = 7LL;
    if ( v15 == -2147024894 )
      v17 = 6LL;
    v14 = v17;
    goto LABEL_46;
  }
  if ( (v25[0] & 0x10) == 0 && (FindFileData.dwFileAttributes & 0x10) != 0 )
  {
    sub_1804C74A4(a1);
    goto LABEL_46;
  }
  if ( (v25[0] & 0x10) != 0 && (FindFileData.dwFileAttributes & 0x10) == 0 )
  {
    sub_1804C74A4(a1);
    sub_1801DC738(a5 + 24, a4);
    goto LABEL_46;
  }
  if ( (unsigned int)sub_1801DC84C(a5, a4) )
  {
LABEL_42:
    v14 = 6LL;
    goto LABEL_46;
  }
  if ( (unsigned int)sub_1801DC84C(a5 + 24, a4) )
    goto LABEL_46;
  v14 = 2LL;
  memset(v21, 0, 0x68uLL);
  LODWORD(v21[0]) = 104;
  v21[1] = 0x200000008LL;
  LODWORD(v21[2]) = 0;
  HIDWORD(v21[5]) = v22;
  v21[11] = a1;
  v21[6] = ppv[0];
  v21[7] = v19;
  if ( (FindFileData.dwFileAttributes & 0x10) != 0 )
  {
    v16 = xmmword_180624F50;
LABEL_29:
    *(_OWORD *)((char *)&v21[2] + 4) = v16;
    goto LABEL_30;
  }
  *(_OWORD *)((char *)&v21[2] + 4) = xmmword_180624F40;
  if ( (FindFileData.dwFileAttributes & 4) != 0 )
  {
    v16 = xmmword_180624F70;
    goto LABEL_29;
  }
  if ( (FindFileData.dwFileAttributes & 1) != 0 )
  {
    v16 = xmmword_180624F60;
    goto LABEL_29;
  }
LABEL_30:
  if ( (int)STORAGE_SHConfirmOperation(v21, &pidl, &v22) >= 0 )
  {
    if ( !(_DWORD)pidl )
      goto LABEL_35;
    if ( (_DWORD)pidl == 1 )
    {
      if ( v22 )
        *(_DWORD *)(a5 + 40) = 1;
      else
        sub_1801DC738(a5 + 24, a4);
      v14 = 7LL;
      goto LABEL_46;
    }
    if ( (int)pidl > 1 && (int)pidl <= 3 )
    {
LABEL_35:
      if ( v22 )
        *(_DWORD *)(a5 + 16) = 1;
      else
        sub_1801DC738(a5, a4);
      goto LABEL_42;
    }
  }
LABEL_46:
  sub_180034C18((__int64 *)&v19);
  sub_180034C18((__int64 *)ppv);
  if ( v11 )
    CoTaskMemFree(v11);
  return v14;
}
