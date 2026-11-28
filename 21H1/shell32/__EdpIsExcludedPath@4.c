/*
 * XREFs of __EdpIsExcludedPath@4 @ 0x69C5D9EB
 * Callers:
 *     _EdpIsExcludedFromAutomaticEncryption@8 @ 0x69C5D8B1 (_EdpIsExcludedFromAutomaticEncryption@8.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

char __thiscall _EdpIsExcludedPath(const WCHAR *this)
{
  int v1; // esi
  PCWSTR ppszRootEnd; // [esp+4h] [ebp-8h] BYREF

  if ( PathCchSkipRoot(this, &ppszRootEnd) < 0 )
    return 0;
  v1 = 0;
  while ( FindStringOrdinal(0x100000u, ppszRootEnd, -1, off_6982A468[v1], -1, 1) )
  {
    if ( (unsigned int)++v1 >= 10 )
      return 0;
  }
  return 1;
}
