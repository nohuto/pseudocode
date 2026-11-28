/*
 * XREFs of sub_1800EA230 @ 0x1800EA230
 * Callers:
 *     sub_1800E979C @ 0x1800E979C (sub_1800E979C.c)
 * Callees:
 *     sub_1800EA3F0 @ 0x1800EA3F0 (sub_1800EA3F0.c)
 *     sub_1800EA47C @ 0x1800EA47C (sub_1800EA47C.c)
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1800EA230(__int64 a1, __int64 a2, void **a3)
{
  unsigned int v5; // edi
  __int64 v6; // rax
  void *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = sub_180114470(88LL, &unk_180704D38);
  if ( v6 )
    v7 = (void *)sub_1800EA47C(v6, a1);
  else
    v7 = 0LL;
  if ( v7 )
  {
    v5 = QISearch(v7, &stru_1805B87C0, &iid, a3);
    sub_1800EA3F0(v7);
  }
  return v5;
}
