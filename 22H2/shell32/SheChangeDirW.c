/*
 * XREFs of SheChangeDirW @ 0x1801D7E14
 * Callers:
 *     SheChangeDirA @ 0x1801D7A00 (SheChangeDirA.c)
 *     SheSetCurDrive @ 0x1801D82E0 (SheSetCurDrive.c)
 * Callees:
 *     StringCchCopyW @ 0x18002DF78 (StringCchCopyW.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801151AC (memset_0.c)
 *     SheGetEnvVarW @ 0x1801D8214 (SheGetEnvVarW.c)
 *     SheSetEnvVarW @ 0x1801D8358 (SheSetEnvVarW.c)
 */

__int64 __fastcall SheChangeDirW(WCHAR *a1)
{
  unsigned __int16 v2; // ax
  WCHAR v3; // cx
  wchar_t v4; // di
  wchar_t v5; // ax
  WCHAR *EnvVarW; // rax
  __int64 v8; // rax
  wchar_t *v9; // rcx
  size_t v10; // rdx
  DWORD FileAttributesW; // eax
  LPWSTR FilePart; // [rsp+28h] [rbp-E0h] BYREF
  __int16 v13; // [rsp+30h] [rbp-D8h] BYREF
  wchar_t v14; // [rsp+32h] [rbp-D6h]
  int v15; // [rsp+34h] [rbp-D4h]
  wchar_t pszDest; // [rsp+38h] [rbp-D0h] BYREF
  __int16 v17; // [rsp+3Ah] [rbp-CEh]
  __int16 v18; // [rsp+3Ch] [rbp-CCh] BYREF
  WCHAR Buffer[264]; // [rsp+248h] [rbp+140h] BYREF

  memset_0(Buffer, 0, 0x208uLL);
  GetCurrentDirectoryW(0x104u, Buffer);
  v2 = (unsigned __int16)CharUpperW((LPWSTR)Buffer[0]);
  v3 = *a1;
  v4 = v2;
  v13 = 61;
  if ( IsCharAlphaW(v3) && a1[1] == 58 )
  {
    v5 = (unsigned __int16)CharUpperW((LPWSTR)*a1);
    a1 += 2;
  }
  else
  {
    v5 = v4;
  }
  v14 = v5;
  v15 = 58;
  if ( *a1 == 92 || *a1 == 47 )
  {
    pszDest = v5;
    v9 = (wchar_t *)&v18;
    v17 = 58;
    v10 = 258LL;
  }
  else
  {
    EnvVarW = (WCHAR *)SheGetEnvVarW(&v13);
    FilePart = EnvVarW;
    if ( EnvVarW )
    {
      if ( StringCchCopyW(&pszDest, 0x104uLL, EnvVarW) < 0 )
        return 111LL;
    }
    else
    {
      pszDest = v14;
      v17 = v15;
      v18 = 0;
    }
    v8 = -1LL;
    do
      ++v8;
    while ( *(&pszDest + v8) );
    FilePart = &pszDest + v8;
    *FilePart++ = 92;
    v9 = FilePart;
    v10 = 260 - (FilePart - &pszDest);
  }
  if ( StringCchCopyW(v9, v10, a1) < 0 )
    return 111LL;
  if ( !GetFullPathNameW(&pszDest, 0x104u, Buffer, &FilePart) )
    return 5LL;
  FileAttributesW = GetFileAttributesW(Buffer);
  if ( FileAttributesW == -1 || (FileAttributesW & 0x10) == 0 )
    return 5LL;
  if ( (unsigned int)SheSetEnvVarW(&v13, Buffer) )
    return 8LL;
  SetCurrentDirectoryW(Buffer);
  if ( StringCchCopyW(&g_szCurDrvDirW, 0x104uLL, Buffer) < 0 )
    return 111LL;
  return 0LL;
}
