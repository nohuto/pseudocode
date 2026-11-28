/*
 * XREFs of ?EnumGroups@@YGPAUHDDEDATA__@@PAUHSZ__@@@Z @ 0x69C6EBC7
 * Callers:
 *     ?DDE_HandleRequest@@YGPAUHDDEDATA__@@PAUHSZ__@@PAUHCONV__@@@Z @ 0x69C6E6FF (-DDE_HandleRequest@@YGPAUHDDEDATA__@@PAUHSZ__@@PAUHCONV__@@@Z.c)
 * Callees:
 *     ?StringCchCatW@@YGJPAGIPBG@Z @ 0x6992F410 (-StringCchCatW@@YGJPAGIPBG@Z.c)
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?FindData_FileIsNormal@@YGHPBU_WIN32_FIND_DATAW@@@Z @ 0x69C6F250 (-FindData_FileIsNormal@@YGHPBU_WIN32_FIND_DATAW@@@Z.c)
 *     ?_DdeCreateDataHandleFromUnicode@@YGPAUHDDEDATA__@@PBGPAUHSZ__@@@Z @ 0x69C7064A (-_DdeCreateDataHandleFromUnicode@@YGPAUHDDEDATA__@@PBGPAUHSZ__@@@Z.c)
 */

HDDEDATA __thiscall EnumGroups(HSZ this)
{
  void *v1; // ebx
  HSZ v2; // edi
  HANDLE FirstFileW; // esi
  int v4; // edi
  char *v5; // eax
  int v6; // esi
  int v7; // edx
  char *v8; // edi
  HSZ StringHandleW; // esi
  size_t v11; // [esp-8h] [ebp-488h]
  _BYTE v12[12]; // [esp-8h] [ebp-488h]
  const WCHAR *v13; // [esp+0h] [ebp-480h]
  unsigned int v14; // [esp+0h] [ebp-480h]
  unsigned __int16 *v15; // [esp+4h] [ebp-47Ch]
  const unsigned __int16 *v16; // [esp+4h] [ebp-47Ch]
  int v17; // [esp+10h] [ebp-470h]
  HANDLE v19; // [esp+18h] [ebp-468h]
  HDDEDATA DataHandleFromUnicode; // [esp+18h] [ebp-468h]
  int v21; // [esp+1Ch] [ebp-464h]
  _WIN32_FIND_DATAW FindFileData; // [esp+20h] [ebp-460h] BYREF
  WCHAR pszPath[262]; // [esp+270h] [ebp-210h] BYREF

  v1 = 0;
  v21 = 0;
  v2 = this;
  SHGetSpecialFolderPathW(0, pszPath, 2, 1);
  HIDWORD(v11) = L"*.*";
  LODWORD(v11) = 260;
  PathCchAppend(pszPath, v11, v13);
  FirstFileW = FindFirstFileW(pszPath, &FindFileData);
  v19 = FirstFileW;
  if ( FirstFileW == (HANDLE)-1 )
    return DdeCreateDataHandle(g_dwDDEInst, (LPBYTE)&pSrc, 1u, 0, v2, 1u, 0);
  do
  {
    if ( (FindFileData.dwFileAttributes & 0x10) == 0
      || !FindData_FileIsNormal(*(const struct _WIN32_FIND_DATAW **)&v12[8]) )
    {
      continue;
    }
    v4 = lstrlenW(FindFileData.cFileName) + 2;
    v17 = v4 + v21;
    if ( v1 )
    {
      *(_DWORD *)&v12[4] = 66;
      *(_DWORD *)v12 = 2 * v17 + 2;
      v5 = (char *)LocalReAlloc(v1, *(SIZE_T *)v12, *(UINT *)&v12[8]);
    }
    else
    {
      *(_DWORD *)&v12[4] = 2 * v17 + 2;
      v5 = (char *)LocalAlloc(0x40u, *(SIZE_T *)&v12[4]);
    }
    if ( !v5 )
      break;
    v6 = v4 + 1;
    v1 = v5;
    v7 = v4 + 1;
    v8 = &v5[2 * v21];
    StringCchCopyW(v7, v8, FindFileData.cFileName, *(unsigned int *)&v12[8], v15);
    StringCchCatW(v6, v8, L"\r\n", v14, v16);
    FirstFileW = v19;
    v21 = v17;
  }
  while ( FindNextFileW(FirstFileW, &FindFileData) );
  FindClose(FirstFileW);
  v2 = this;
  if ( !v1 )
    return DdeCreateDataHandle(g_dwDDEInst, (LPBYTE)&pSrc, 1u, 0, v2, 1u, 0);
  StringHandleW = this;
  if ( !this )
    StringHandleW = DdeCreateStringHandleW(g_dwDDEInst, "Groups", 1004);
  DataHandleFromUnicode = _DdeCreateDataHandleFromUnicode(*(const unsigned __int16 **)&v12[8], (HSZ)v15);
  if ( !this )
    DdeFreeStringHandle(g_dwDDEInst, StringHandleW);
  LocalFree(v1);
  return DataHandleFromUnicode;
}
