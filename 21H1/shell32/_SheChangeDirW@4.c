/*
 * XREFs of _SheChangeDirW@4 @ 0x69A1B1CA
 * Callers:
 *     _SheChangeDirA@4 @ 0x69A1AED0 (_SheChangeDirA@4.c)
 *     _SheSetCurDrive@4 @ 0x69A1B590 (_SheSetCurDrive@4.c)
 * Callees:
 *     _StringCchCopyW@12 @ 0x699207F0 (_StringCchCopyW@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     _SheGetEnvVarW@4 @ 0x69A1B4F4 (_SheGetEnvVarW@4.c)
 *     _SheSetEnvVarW@8 @ 0x69A1B5F3 (_SheSetEnvVarW@8.c)
 */

int __thiscall SheChangeDirW(STRSAFE_LPWSTR pszDest)
{
  WCHAR v2; // di
  int v3; // eax
  WCHAR *EnvVarW; // eax
  DWORD FileAttributesW; // eax
  _BYTE v7[12]; // [esp-4h] [ebp-430h]
  size_t v9; // [esp+0h] [ebp-42Ch]
  const wchar_t *v10; // [esp+8h] [ebp-424h]
  const wchar_t *v11; // [esp+8h] [ebp-424h]
  LPWSTR FilePart; // [esp+Ch] [ebp-420h] BYREF
  WCHAR Buffer[260]; // [esp+10h] [ebp-41Ch] BYREF
  WCHAR FileName; // [esp+218h] [ebp-214h] BYREF
  __int16 v15; // [esp+21Ah] [ebp-212h]
  __int16 v16; // [esp+21Ch] [ebp-210h]
  WCHAR Name; // [esp+420h] [ebp-Ch] BYREF
  WCHAR v18; // [esp+422h] [ebp-Ah]
  __int16 v19; // [esp+424h] [ebp-8h]
  __int16 v20; // [esp+426h] [ebp-6h]

  *(_DWORD *)v7 = 520;
  memset(Buffer, 0, *(size_t *)v7);
  GetCurrentDirectoryW(0x104u, Buffer);
  v2 = (unsigned __int16)CharUpperW((LPWSTR)Buffer[0]);
  Name = 61;
  if ( IsCharAlphaW(*pszDest) && pszDest[1] == 58 )
  {
    v2 = (unsigned __int16)CharUpperW((LPWSTR)*pszDest);
    pszDest += 2;
  }
  v18 = v2;
  v20 = 0;
  v3 = *pszDest;
  v19 = 58;
  if ( (_WORD)v3 == 92 || v3 == 47 )
  {
    v15 = 58;
    FileName = v2;
  }
  else
  {
    EnvVarW = (WCHAR *)SheGetEnvVarW(&Name);
    FilePart = EnvVarW;
    if ( EnvVarW )
    {
      if ( StringCchCopyW(EnvVarW, *(size_t *)&v7[4], v10) < 0 )
        return 111;
    }
    else
    {
      FileName = v18;
      v15 = v19;
      v16 = 0;
    }
    FilePart = &FileName + wcslen(&FileName);
    *FilePart++ = 92;
  }
  if ( StringCchCopyW(pszDest, *(size_t *)&v7[4], v10) < 0 )
    return 111;
  if ( !GetFullPathNameW(&FileName, 0x104u, Buffer, &FilePart) )
    return 5;
  FileAttributesW = GetFileAttributesW(Buffer);
  if ( FileAttributesW == -1 || (FileAttributesW & 0x10) == 0 )
    return 5;
  if ( SheSetEnvVarW(&Name) )
    return 8;
  SetCurrentDirectoryW(Buffer);
  if ( StringCchCopyW(Buffer, v9, v11) < 0 )
    return 111;
  return 0;
}
