/*
 * XREFs of sub_1804C774C @ 0x1804C774C
 * Callers:
 *     sub_1804C757C @ 0x1804C757C (sub_1804C757C.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

char __fastcall sub_1804C774C(const WCHAR *a1)
{
  int v1; // ebx
  LPCWSTR *i; // rdi
  PCWSTR ppszRootEnd; // [rsp+30h] [rbp-18h] BYREF

  if ( PathCchSkipRoot(a1, &ppszRootEnd) < 0 )
    return 0;
  v1 = 0;
  for ( i = (LPCWSTR *)off_1805FD430; FindStringOrdinal(0x100000u, ppszRootEnd, -1, *i, -1, 1); ++i )
  {
    if ( (unsigned int)++v1 >= 0xA )
      return 0;
  }
  return 1;
}
