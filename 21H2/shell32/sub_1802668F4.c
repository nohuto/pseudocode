/*
 * XREFs of sub_1802668F4 @ 0x1802668F4
 * Callers:
 *     sub_180262DE8 @ 0x180262DE8 (sub_180262DE8.c)
 * Callees:
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     sub_180260770 @ 0x180260770 (sub_180260770.c)
 *     sub_180264F10 @ 0x180264F10 (sub_180264F10.c)
 */

__int64 __fastcall sub_1802668F4(__int64 a1, _QWORD *a2, __int64 a3, __int64 a4, void **ppv)
{
  unsigned int v8; // edi
  LPVOID v9; // rax
  void *v10; // rbx

  v8 = -2147024882;
  *ppv = 0LL;
  v9 = sub_180114470(0x28uLL);
  if ( v9 )
    v10 = (void *)sub_180260770((__int64)v9, a1, a2, a3);
  else
    v10 = 0LL;
  if ( v10 )
  {
    v8 = QISearch(v10, &stru_1805D0730, &stru_180634D10, ppv);
    sub_180264F10((volatile signed __int32 *)v10);
  }
  return v8;
}
