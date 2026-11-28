/*
 * XREFs of sub_18047E274 @ 0x18047E274
 * Callers:
 *     sub_1804831D8 @ 0x1804831D8 (sub_1804831D8.c)
 *     sub_1804832F0 @ 0x1804832F0 (sub_1804832F0.c)
 * Callees:
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     sub_18047D4F8 @ 0x18047D4F8 (sub_18047D4F8.c)
 *     sub_180480260 @ 0x180480260 (sub_180480260.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18047E274(__int64 a1, __int64 *a2, __int64 a3, void **a4)
{
  unsigned int v7; // edi
  LPVOID v8; // rax
  void *v9; // rbx

  *a4 = 0LL;
  v7 = -2147024882;
  v8 = sub_180114470(0x20uLL);
  if ( v8 )
    v9 = (void *)sub_18047D4F8((__int64)v8, a1, a2);
  else
    v9 = 0LL;
  if ( v9 )
  {
    v7 = QISearch(v9, &stru_1805D2920, &stru_180636410, a4);
    sub_180480260(v9);
  }
  return v7;
}
