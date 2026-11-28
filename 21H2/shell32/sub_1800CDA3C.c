/*
 * XREFs of sub_1800CDA3C @ 0x1800CDA3C
 * Callers:
 *     sub_1800CD980 @ 0x1800CD980 (sub_1800CD980.c)
 * Callees:
 *     sub_1800BBDBC @ 0x1800BBDBC (sub_1800BBDBC.c)
 */

__int64 __fastcall sub_1800CDA3C(__int64 a1, int a2)
{
  if ( *(_DWORD *)(a1 + 656) != a2 )
  {
    sub_1800BBDBC(a1, a2);
    *(_DWORD *)(a1 + 656) = a2;
  }
  return 1LL;
}
