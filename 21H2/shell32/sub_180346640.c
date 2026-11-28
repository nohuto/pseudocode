/*
 * XREFs of sub_180346640 @ 0x180346640
 * Callers:
 *     <none>
 * Callees:
 *     sub_18010A35C @ 0x18010A35C (sub_18010A35C.c)
 *     sub_18010E960 @ 0x18010E960 (sub_18010E960.c)
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     memset @ 0x18011552C (memset.c)
 */

__int64 __fastcall sub_180346640(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  _QWORD *v6; // rax
  _QWORD *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = sub_180114470(0x70uLL);
  v7 = v6;
  if ( v6 )
  {
    memset(v6, 0, 0x70uLL);
    sub_18010A35C((__int64)v7);
    v7[2] = off_1805DF8E8;
    *v7 = off_1805DF938;
    v7[3] = off_1805DF8C0;
    v7[4] = off_1805DF898;
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 )
  {
    v5 = QISearch(v7, &stru_1805D1460, a2, a3);
    sub_18010E960((volatile signed __int32 *)v7);
  }
  return v5;
}
