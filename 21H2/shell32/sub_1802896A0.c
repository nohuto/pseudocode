/*
 * XREFs of sub_1802896A0 @ 0x1802896A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18010E960 @ 0x18010E960 (sub_18010E960.c)
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     memset @ 0x18011552C (memset.c)
 *     sub_18027DE34 @ 0x18027DE34 (sub_18027DE34.c)
 *     sub_180282E30 @ 0x180282E30 (sub_180282E30.c)
 */

__int64 __fastcall sub_1802896A0(__int64 a1, IID *a2, void **a3)
{
  unsigned int v5; // edi
  void *v6; // rax
  __int64 v7; // rbx
  _QWORD *v8; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = sub_180114470(0x88uLL);
  v7 = (__int64)v6;
  if ( v6 )
  {
    memset(v6, 0, 0x88uLL);
    v8 = sub_18027DE34(v7);
  }
  else
  {
    v8 = 0LL;
  }
  if ( v8 )
  {
    v5 = sub_180282E30(v8, a2, a3);
    sub_18010E960((volatile signed __int32 *)v8);
  }
  return v5;
}
