/*
 * XREFs of _SheChangeDirExW@4 @ 0x69A1AF30
 * Callers:
 *     <none>
 * Callees:
 *     _StringCchCopyW@12 @ 0x699207F0 (_StringCchCopyW@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ___report_rangecheckfailure @ 0x6997BF4B (___report_rangecheckfailure.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     _StringCchCopyNW@16 @ 0x69A16EA9 (_StringCchCopyNW@16.c)
 *     _StringCchCatW@12 @ 0x69A1936B (_StringCchCatW@12.c)
 *     _SheGetEnvVarW@4 @ 0x69A1B4F4 (_SheGetEnvVarW@4.c)
 *     _SheGetPathOffsetW@4 @ 0x69A1B511 (_SheGetPathOffsetW@4.c)
 *     _SheSetEnvVarW@8 @ 0x69A1B5F3 (_SheSetEnvVarW@8.c)
 */

int __stdcall SheChangeDirExW(wchar_t *pszDest)
{
  wchar_t *v1; // esi
  int PathOffsetW; // eax
  int v3; // edi
  int v4; // eax
  unsigned int v5; // ecx
  int v6; // eax
  wchar_t *EnvVarW; // eax
  int v9; // edi
  DWORD FileAttributesW; // eax
  DWORD v11; // ebx
  _BYTE v12[12]; // [esp-4h] [ebp-634h]
  size_t v14; // [esp+0h] [ebp-630h]
  size_t v15; // [esp+0h] [ebp-630h]
  size_t v16; // [esp+0h] [ebp-630h]
  size_t v17; // [esp+0h] [ebp-630h]
  size_t v18; // [esp+8h] [ebp-628h]
  const wchar_t *v19; // [esp+8h] [ebp-628h]
  const wchar_t *v20; // [esp+8h] [ebp-628h]
  const wchar_t *v21; // [esp+8h] [ebp-628h]
  LPWSTR FilePart; // [esp+10h] [ebp-620h] BYREF
  WCHAR pszPath[260]; // [esp+14h] [ebp-61Ch] BYREF
  WCHAR Buffer[260]; // [esp+21Ch] [ebp-414h] BYREF
  WCHAR Name; // [esp+424h] [ebp-20Ch] BYREF
  wchar_t v26[259]; // [esp+426h] [ebp-20Ah] BYREF

  v1 = pszDest;
  *(_DWORD *)v12 = 520;
  memset(Buffer, 0, *(size_t *)v12);
  HIDWORD(v18) = 0;
  if ( pszDest && *pszDest && (PathOffsetW = SheGetPathOffsetW(pszDest), v3 = PathOffsetW, PathOffsetW != -1) )
  {
    *(_DWORD *)v12 = PathOffsetW;
    if ( StringCchCopyNW(pszDest, *(size_t *)v12, *(STRSAFE_PCNZWCH *)&v12[8], v18) < 0 )
      return 111;
    v1 = &pszDest[v3];
  }
  else
  {
    GetCurrentDirectoryW(0x104u, Buffer);
    if ( StringCchCopyW(Buffer, *(size_t *)&v12[4], (STRSAFE_LPCWSTR)v18) < 0 )
      return 111;
  }
  Name = 61;
  v4 = SheGetPathOffsetW(v26);
  if ( v4 != -1 )
  {
    v5 = 2 * v4 + 2;
    if ( v5 >= 0x208 )
      __report_rangecheckfailure();
    *(wchar_t *)((char *)&v26[-1] + v5) = 0;
  }
  if ( v4 == 2 )
    v26[0] = (unsigned __int16)CharUpperW((LPWSTR)v26[0]);
  if ( v1 && (v6 = *v1, (_WORD)v6) && (v6 == 92 || v6 == 47) )
  {
    if ( StringCchCopyW(v26, v14, (STRSAFE_LPCWSTR)v18) < 0 || StringCchCatW(v1, v15, v19) < 0 )
      return 111;
    v9 = HIDWORD(v18);
  }
  else
  {
    EnvVarW = (wchar_t *)SheGetEnvVarW(&Name);
    if ( EnvVarW )
    {
      if ( StringCchCopyW(EnvVarW, v14, (STRSAFE_LPCWSTR)v18) < 0 )
        return 111;
      v9 = 1;
    }
    else
    {
      if ( StringCchCopyW(v26, v14, (STRSAFE_LPCWSTR)v18) < 0 )
        return 111;
      v9 = HIDWORD(v18);
    }
    if ( v1 && *v1 && !PathAppendW(pszPath, v1) )
      return 111;
  }
  if ( !GetFullPathNameW(pszPath, 0x104u, Buffer, &FilePart) )
    return 5;
  FileAttributesW = GetFileAttributesW(Buffer);
  v11 = FileAttributesW;
  if ( (FileAttributesW == -1 || (FileAttributesW & 0x10) != 0 && !SetCurrentDirectoryW(Buffer)) && v9 )
  {
    if ( StringCchCopyW(v26, v16, v20) < 0 || StringCchCatW((STRSAFE_LPWSTR)L"\\", v17, v21) < 0 )
      return 111;
    v11 = GetFileAttributesW(Buffer);
  }
  if ( v11 == -1 || (v11 & 0x10) == 0 || !SetCurrentDirectoryW(Buffer) )
    return 5;
  SheSetEnvVarW(&Name);
  if ( StringCchCopyW(Buffer, v16, v20) < 0 )
    return 111;
  return 0;
}
