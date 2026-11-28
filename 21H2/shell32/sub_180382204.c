/*
 * XREFs of sub_180382204 @ 0x180382204
 * Callers:
 *     sub_180387128 @ 0x180387128 (sub_180387128.c)
 * Callees:
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     sub_180381924 @ 0x180381924 (sub_180381924.c)
 *     sub_180384D30 @ 0x180384D30 (sub_180384D30.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180382204(__int64 a1, __int64 a2, __int64 a3, const IID *a4, void **ppv)
{
  unsigned int v9; // edi
  LPVOID v10; // rax
  void *v11; // rbx

  v9 = -2147024882;
  v10 = sub_1800B8AC0(0x38uLL);
  if ( v10 )
    v11 = (void *)sub_180381924((__int64)v10, a1, a2, a3);
  else
    v11 = 0LL;
  if ( v11 )
  {
    v9 = QISearch(v11, &stru_1805D1B90, a4, ppv);
    sub_180384D30(v11);
  }
  return v9;
}
