/*
 * XREFs of sub_1800D9BA0 @ 0x1800D9BA0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800B214C @ 0x1800B214C (sub_1800B214C.c)
 *     sub_1800D9C0C @ 0x1800D9C0C (sub_1800D9C0C.c)
 *     sub_1800D9CA8 @ 0x1800D9CA8 (sub_1800D9CA8.c)
 *     sub_1800D9D54 @ 0x1800D9D54 (sub_1800D9D54.c)
 *     sub_1800D9DF0 @ 0x1800D9DF0 (sub_1800D9DF0.c)
 *     sub_1800D9E98 @ 0x1800D9E98 (sub_1800D9E98.c)
 *     sub_1800D9F48 @ 0x1800D9F48 (sub_1800D9F48.c)
 *     sub_1800D9FE8 @ 0x1800D9FE8 (sub_1800D9FE8.c)
 *     sub_1801EC270 @ 0x1801EC270 (sub_1801EC270.c)
 */

__int64 __fastcall sub_1800D9BA0(__int64 a1, __int64 a2, __int64 a3, _DWORD *a4)
{
  unsigned int v5; // ebx

  sub_1800D9FE8();
  sub_1800D9F48();
  v5 = sub_1800D9E98();
  if ( v5 )
  {
    sub_1800D9DF0(0LL);
    sub_1801EC270(0LL);
  }
  else
  {
    sub_1800D9DF0(1LL);
    sub_1800D9D54();
  }
  sub_1800D9CA8(0LL, v5);
  sub_1800D9C0C();
  sub_1800B214C((__int128 *)&stru_180625870, 2);
  *a4 = 0;
  return 0LL;
}
