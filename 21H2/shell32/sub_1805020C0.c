/*
 * XREFs of sub_1805020C0 @ 0x1805020C0
 * Callers:
 *     sub_180500BCC @ 0x180500BCC (sub_180500BCC.c)
 *     sub_180502090 @ 0x180502090 (sub_180502090.c)
 * Callees:
 *     sub_180049680 @ 0x180049680 (sub_180049680.c)
 *     sub_180087780 @ 0x180087780 (sub_180087780.c)
 */

bool __fastcall sub_1805020C0(int **a1, int a2, tagRECT *a3)
{
  char v4; // bl
  __int64 v5; // rax
  HMONITOR v6; // rcx

  v4 = 0;
  v5 = sub_180049680(*a1, a2);
  if ( v5 )
  {
    v6 = *(HMONITOR *)(v5 + 1480);
    if ( v6 )
      return (unsigned int)sub_180087780(v6, a3, 0) != 0;
  }
  return v4;
}
