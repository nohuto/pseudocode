/*
 * XREFs of sub_1803E82E0 @ 0x1803E82E0
 * Callers:
 *     sub_1803E8ECC @ 0x1803E8ECC (sub_1803E8ECC.c)
 * Callees:
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     sub_1803E7FC0 @ 0x1803E7FC0 (sub_1803E7FC0.c)
 *     sub_1803E8C30 @ 0x1803E8C30 (sub_1803E8C30.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1803E82E0(__int64 a1, int a2, int a3, __int64 a4, int a5, void **ppv)
{
  unsigned int v10; // edi
  LPVOID v11; // rax
  void *v12; // rbx

  *ppv = 0LL;
  v10 = -2147024882;
  v11 = sub_1800B8AC0(0xA0uLL);
  if ( v11 )
    v12 = (void *)sub_1803E7FC0((__int64)v11, a1, a2, a3, a4);
  else
    v12 = 0LL;
  if ( v12 )
  {
    v10 = QISearch(v12, &stru_1805D2200, &stru_18061F440, ppv);
    sub_1803E8C30(v12);
  }
  return v10;
}
