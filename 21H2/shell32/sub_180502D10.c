/*
 * XREFs of sub_180502D10 @ 0x180502D10
 * Callers:
 *     sub_1804F84C8 @ 0x1804F84C8 (sub_1804F84C8.c)
 * Callees:
 *     sub_180049680 @ 0x180049680 (sub_180049680.c)
 *     sub_180502B64 @ 0x180502B64 (sub_180502B64.c)
 *     sub_180503234 @ 0x180503234 (sub_180503234.c)
 *     sub_1805061E8 @ 0x1805061E8 (sub_1805061E8.c)
 */

__int64 __fastcall sub_180502D10(__int64 a1, int a2, __int64 a3)
{
  int **v4; // rcx
  int v7; // edi
  __int64 v8; // rax

  *(_BYTE *)(a1 + 56) = 0;
  v4 = *(int ***)(a1 + 16);
  v7 = -2147467259;
  if ( v4 )
  {
    v8 = sub_180049680(*v4, a2);
    v7 = sub_180503234(a1, v8, a3);
    if ( v7 >= 0 )
    {
      sub_180502B64(a1, a2);
      sub_1805061E8();
    }
  }
  return (unsigned int)v7;
}
