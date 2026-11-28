/*
 * XREFs of sub_1800856D0 @ 0x1800856D0
 * Callers:
 *     sub_1800864AC @ 0x1800864AC (sub_1800864AC.c)
 *     sub_1800A0204 @ 0x1800A0204 (sub_1800A0204.c)
 * Callees:
 *     sub_180085790 @ 0x180085790 (sub_180085790.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1800856D0(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 v5; // rcx

  v4 = -1LL;
  if ( a3 )
  {
    v5 = -1LL;
    do
      ++v5;
    while ( *(_WORD *)(a3 + 2 * v5) );
  }
  if ( a4 )
  {
    do
      ++v4;
    while ( *(_WORD *)(a4 + 2 * v4) );
  }
  return sub_180085790(L"NULL", a2);
}
