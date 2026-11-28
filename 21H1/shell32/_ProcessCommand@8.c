/*
 * XREFs of _ProcessCommand@8 @ 0x69A1C232
 * Callers:
 *     _ProcessAutoexec@8 @ 0x69A1C073 (_ProcessAutoexec@8.c)
 * Callees:
 *     _StringCchCopyW@12 @ 0x699207F0 (_StringCchCopyW@12.c)
 *     _ExpandUserEnvironmentStrings@16 @ 0x69A1BD14 (_ExpandUserEnvironmentStrings@16.c)
 *     _IsPathIncludeRemovable@4 @ 0x69A1BF4E (_IsPathIncludeRemovable@4.c)
 *     _SetUserEnvironmentVariable@16 @ 0x69A1CE0B (_SetUserEnvironmentVariable@16.c)
 */

LPCCH __fastcall ProcessCommand(LPCSTR lpString, WCHAR **a2)
{
  int v2; // ebx
  WCHAR *v3; // eax
  WCHAR *v4; // edi
  WCHAR *v5; // esi
  WCHAR v6; // cx
  WCHAR v7; // dx
  WCHAR v8; // ax
  WCHAR v9; // cx
  int v10; // eax
  const WCHAR *v11; // edx
  const WCHAR *v12; // eax
  WCHAR *v13; // ebx
  WCHAR *v14; // esi
  const CHAR *v16; // [esp-10h] [ebp-38h]
  _BYTE v17[12]; // [esp-4h] [ebp-2Ch]
  _BYTE v18[12]; // [esp-4h] [ebp-2Ch]
  const wchar_t *v19; // [esp+8h] [ebp-20h]
  const wchar_t *v20; // [esp+8h] [ebp-20h]
  STRSAFE_LPWSTR pszDest; // [esp+Ch] [ebp-1Ch] BYREF
  int v22; // [esp+10h] [ebp-18h]
  LPCCH lpMultiByteStr; // [esp+14h] [ebp-14h]
  LPCWSTR lpStringa; // [esp+18h] [ebp-10h] BYREF
  int v25; // [esp+1Ch] [ebp-Ch]
  HLOCAL hMem; // [esp+20h] [ebp-8h]
  WCHAR **v27; // [esp+24h] [ebp-4h]

  v27 = a2;
  lpMultiByteStr = lpString;
  v2 = lstrlenA(lpString) + 1;
  *(_DWORD *)v17 = 2 * v2;
  v3 = (WCHAR *)LocalAlloc(0x40u, *(SIZE_T *)v17);
  v4 = v3;
  hMem = v3;
  if ( !v3 )
    return 0;
  v16 = lpMultiByteStr;
  lpMultiByteStr = 0;
  MultiByteToWideChar(1u, 0, v16, -1, v3, v2);
  v5 = v4;
  v6 = *v4;
  if ( *v4 )
  {
    v7 = *v4;
    do
    {
      v6 = v7;
      if ( v7 != 32 )
        break;
      v7 = *++v5;
      v6 = *v5;
    }
    while ( *v5 );
    v4 = (WCHAR *)hMem;
  }
  if ( !v6 )
  {
LABEL_40:
    LocalFree(v4);
    return 0;
  }
  lpStringa = v5;
  do
  {
    v25 = v6;
    if ( v6 == 32 )
      break;
    v25 = v6;
    if ( v6 == 61 )
      break;
    v6 = *++v5;
    v25 = *v5;
  }
  while ( v6 );
  *(_DWORD *)v17 = lpStringa;
  *v5 = 0;
  v22 = lstrlenW(*(LPCWSTR *)v17) + 1;
  *(_DWORD *)v17 = 2 * v22;
  v4 = (WCHAR *)LocalAlloc(0x40u, *(SIZE_T *)v17);
  pszDest = v4;
  if ( !v4 )
  {
    v4 = (WCHAR *)hMem;
    goto LABEL_40;
  }
  StringCchCopyW((STRSAFE_LPWSTR)lpStringa, *(size_t *)&v17[4], v19);
  v8 = v25;
  *v5 = v25;
  if ( v8 )
  {
    v9 = v8;
    do
    {
      if ( v9 != 32 && v9 != 61 )
        break;
      v9 = *++v5;
    }
    while ( *v5 );
    v4 = pszDest;
  }
  if ( !*v5 )
  {
    v10 = StrCmpICW(v4, L"Path");
    v11 = L"AutoexecPath";
    if ( v10 )
      v11 = v4;
    SetUserEnvironmentVariable(v27, v11, &pszSubIdList, 1);
    goto LABEL_23;
  }
  v12 = v5;
  pszDest = v5;
  do
    ++v5;
  while ( *v5 );
  *v5 = 0;
  v22 = lstrlenW(v12) + 1;
  *(_DWORD *)v18 = 2 * v22;
  v13 = (WCHAR *)LocalAlloc(0x40u, *(SIZE_T *)v18);
  if ( !v13 )
  {
LABEL_23:
    LocalFree(hMem);
    goto LABEL_40;
  }
  StringCchCopyW(pszDest, *(size_t *)&v18[4], v20);
  *v5 = 0;
  if ( MEMORY[0x7FFE02C0] != 1 || StrCmpICW(v4, L"Path") || !IsPathIncludeRemovable(v13, v4) )
  {
    lpStringa = 0;
    ExpandUserEnvironmentStrings(*v27, v13, (PWCH *)&lpStringa, (int *)&pszDest);
    v14 = (WCHAR *)lpStringa;
    if ( !lpStringa )
      v14 = v13;
    if ( StrCmpICW(v4, L"Path") )
      SetUserEnvironmentVariable(v27, v4, v14, 0);
    else
      SetUserEnvironmentVariable(v27, L"AutoexecPath", v14, 1);
    if ( v14 != v13 )
      LocalFree(v14);
    lpMultiByteStr = (LPCCH)1;
  }
  LocalFree(v4);
  LocalFree(v13);
  return lpMultiByteStr;
}
