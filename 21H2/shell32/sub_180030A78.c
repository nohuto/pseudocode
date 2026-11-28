/*
 * XREFs of sub_180030A78 @ 0x180030A78
 * Callers:
 *     sub_180003CEC @ 0x180003CEC (sub_180003CEC.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180030A78(LPCWSTR lpString2, LPCWSTR lpString1)
{
  LPCWSTR v3; // rbx
  __int64 v4; // rax

  v3 = lpString2;
  if ( !*lpString2 )
    return 0LL;
  while ( lstrcmpiW(lpString1, v3) )
  {
    v4 = -1LL;
    do
      ++v4;
    while ( v3[v4] );
    v3 += v4 + 1;
    if ( !*v3 )
      return 0LL;
  }
  return 1LL;
}
