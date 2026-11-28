/*
 * XREFs of SheGetDirW @ 0x1801D8144
 * Callers:
 *     SheGetDirA @ 0x1801D8090 (SheGetDirA.c)
 *     SheSetCurDrive @ 0x1801D82E0 (SheSetCurDrive.c)
 * Callees:
 *     StringCchCopyW @ 0x18002DF78 (StringCchCopyW.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     SheGetEnvVarW @ 0x1801D8214 (SheGetEnvVarW.c)
 */

_BOOL8 __fastcall SheGetDirW(int a1, __int64 a2)
{
  __int16 v4; // di
  const wchar_t *EnvVarW; // rax
  _WORD v6[2]; // [rsp+20h] [rbp-28h] BYREF
  int v7; // [rsp+24h] [rbp-24h]

  if ( !a1 )
  {
    GetCurrentDirectoryW(0x104u, (LPWSTR)a2);
    return 0LL;
  }
  v7 = 58;
  v4 = a1 + 64;
  v6[0] = 61;
  v6[1] = a1 + 64;
  EnvVarW = (const wchar_t *)SheGetEnvVarW(v6);
  if ( EnvVarW )
  {
    if ( StringCchCopyW((STRSAFE_LPWSTR)a2, 0x104uLL, EnvVarW) < 0 )
      return 1LL;
  }
  else
  {
    *(_WORD *)a2 = v4;
    *(_DWORD *)(a2 + 2) = 6029370;
    *(_WORD *)(a2 + 6) = 0;
  }
  return GetFileAttributesW((LPCWSTR)a2) == -1;
}
