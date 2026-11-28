/*
 * XREFs of sub_180122EC8 @ 0x180122EC8
 * Callers:
 *     sub_180122920 @ 0x180122920 (sub_180122920.c)
 * Callees:
 *     sub_180122360 @ 0x180122360 (sub_180122360.c)
 */

__int64 *__fastcall sub_180122EC8(__int64 *a1, unsigned __int64 a2)
{
  __int64 v3; // rcx
  bool v4; // cf
  unsigned __int64 v5; // r11
  __int64 v6; // r9
  _WORD *v7; // rdi
  unsigned __int64 i; // rcx

  v3 = a1[2];
  if ( a2 > a1[3] - v3 )
    return sub_180122360(a1, a2, 0LL, a2);
  v4 = (unsigned __int64)a1[3] < 8;
  v5 = v3 + a2;
  a1[2] = v3 + a2;
  v6 = (__int64)a1;
  if ( !v4 )
    v6 = *a1;
  v7 = (_WORD *)(v6 + 2 * v3);
  if ( a2 )
  {
    for ( i = a2; i; --i )
      *v7++ = 0;
  }
  *(_WORD *)(v6 + 2 * v5) = 0;
  return a1;
}
