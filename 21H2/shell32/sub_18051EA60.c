/*
 * XREFs of sub_18051EA60 @ 0x18051EA60
 * Callers:
 *     <none>
 * Callees:
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     sub_18051999C @ 0x18051999C (sub_18051999C.c)
 *     sub_18051AA70 @ 0x18051AA70 (sub_18051AA70.c)
 *     sub_18051ACC0 @ 0x18051ACC0 (sub_18051ACC0.c)
 */

__int64 __fastcall sub_18051EA60(__int64 a1, IID *a2, void **a3)
{
  unsigned int v5; // edi
  LPVOID v6; // rax
  void *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = sub_180114470(0x3F0uLL);
  if ( v6 )
    v7 = (void *)sub_18051999C((__int64)v6);
  else
    v7 = 0LL;
  if ( v7 )
  {
    v5 = sub_18051AA70(v7, a2, a3);
    sub_18051ACC0((volatile signed __int32 *)v7);
  }
  return v5;
}
