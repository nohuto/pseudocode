/*
 * XREFs of sub_18045C4EC @ 0x18045C4EC
 * Callers:
 *     sub_180215200 @ 0x180215200 (sub_180215200.c)
 *     sub_1802DD8DC @ 0x1802DD8DC (sub_1802DD8DC.c)
 *     sub_1804D1E04 @ 0x1804D1E04 (sub_1804D1E04.c)
 * Callees:
 *     sub_1800B2248 @ 0x1800B2248 (sub_1800B2248.c)
 */

__int64 __fastcall sub_18045C4EC(__int64 a1)
{
  unsigned int v1; // r10d
  __int64 v2; // r11
  __int64 v3; // r9
  int v4; // eax
  unsigned int v5; // r9d
  unsigned int v6; // r10d
  unsigned int v7; // ecx

  v1 = -1;
  v2 = a1;
  v3 = 0LL;
  do
  {
    if ( (unsigned int)v3 >= 0x2C )
      break;
    v4 = sub_1800B2248(v2, (__int64)*(&off_1805FC8F0 + v3));
    v7 = v5;
    if ( !v4 )
      v7 = v6;
    v3 = v5 + 1;
    v1 = v7;
  }
  while ( v7 == -1 );
  return v1;
}
