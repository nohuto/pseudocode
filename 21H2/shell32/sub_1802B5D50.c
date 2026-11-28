/*
 * XREFs of sub_1802B5D50 @ 0x1802B5D50
 * Callers:
 *     SHCreateCategoryEnum @ 0x1802B5DE0 (SHCreateCategoryEnum.c)
 * Callees:
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     sub_1802B42C0 @ 0x1802B42C0 (sub_1802B42C0.c)
 *     sub_1802B4FD0 @ 0x1802B4FD0 (sub_1802B4FD0.c)
 */

__int64 __fastcall sub_1802B5D50(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  LPVOID v6; // rax
  void *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = sub_1800B8AC0(0xE8uLL);
  if ( v6 )
    v7 = (void *)sub_1802B42C0((__int64)v6);
  else
    v7 = 0LL;
  if ( v7 )
  {
    v5 = QISearch(v7, &stru_1805D0DF0, a2, a3);
    sub_1802B4FD0((volatile signed __int32 *)v7);
  }
  return v5;
}
