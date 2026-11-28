/*
 * XREFs of _SHTestTokenPrivilegeW@8 @ 0x69AABE90
 * Callers:
 *     <none>
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$SHQueryToken@U_TOKEN_PRIVILEGES@@@@YGJPAXW4_TOKEN_INFORMATION_CLASS@@HPAPAU_TOKEN_PRIVILEGES@@@Z @ 0x69AABD65 (--$SHQueryToken@U_TOKEN_PRIVILEGES@@@@YGJPAXW4_TOKEN_INFORMATION_CLASS@@HPAPAU_TOKEN_PRIVILEGES@.c)
 */

LPCWSTR __stdcall SHTestTokenPrivilegeW(HANDLE TokenHandle, LPCWSTR lpName)
{
  LPCWSTR result; // eax
  BOOL v3; // esi
  int v4; // ecx
  unsigned int v5; // edx
  _DWORD *v6; // eax
  HLOCAL hMem; // [esp+4h] [ebp-10h] BYREF
  _LUID Luid; // [esp+8h] [ebp-Ch] BYREF

  result = lpName;
  if ( lpName )
  {
    v3 = 0;
    if ( LookupPrivilegeValueW(0, lpName, &Luid)
      && SHQueryToken<_TOKEN_PRIVILEGES>(TokenHandle, (unsigned int)TokenHandle, 0, v4, &hMem) >= 0 )
    {
      v5 = 0;
      v6 = (char *)hMem + 8;
      do
      {
        if ( v5 >= *(_DWORD *)hMem )
          break;
        v3 = Luid.LowPart == *(v6 - 1) && Luid.HighPart == *v6;
        ++v5;
        v6 += 3;
      }
      while ( !v3 );
      LocalFree(hMem);
    }
    return (LPCWSTR)v3;
  }
  return result;
}
