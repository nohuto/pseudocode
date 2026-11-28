/*
 * XREFs of sub_180128664 @ 0x180128664
 * Callers:
 *     sub_180128BE4 @ 0x180128BE4 (sub_180128BE4.c)
 *     sub_1801435C8 @ 0x1801435C8 (sub_1801435C8.c)
 * Callees:
 *     sub_180120238 @ 0x180120238 (sub_180120238.c)
 *     sub_180120724 @ 0x180120724 (sub_180120724.c)
 */

__int64 __fastcall sub_180128664(__int64 *a1, unsigned __int64 a2)
{
  unsigned __int64 v2; // rdi
  void *v4; // rcx
  unsigned __int64 v5; // rdx
  unsigned __int64 v6; // r8
  unsigned __int64 v7; // rax

  v2 = a2;
  if ( a2 > 0x1FFFFFFFFFFFFFFFLL )
    sub_180120724();
  v4 = (void *)*a1;
  v5 = (a1[2] - (__int64)v4) >> 3;
  v6 = v5 >> 1;
  if ( v5 <= 0x1FFFFFFFFFFFFFFFLL - (v5 >> 1) )
  {
    v7 = v6 + v5;
    if ( v6 + v5 < v2 )
      v7 = v2;
    v2 = v7;
  }
  if ( v4 )
  {
    sub_180120238(v4, 8 * v5);
    *a1 = 0LL;
    a1[1] = 0LL;
    a1[2] = 0LL;
  }
  return sub_1801284B4(a1, v2);
}
