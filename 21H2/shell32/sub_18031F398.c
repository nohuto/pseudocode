/*
 * XREFs of sub_18031F398 @ 0x18031F398
 * Callers:
 *     sub_18031F430 @ 0x18031F430 (sub_18031F430.c)
 * Callees:
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     sub_1800BB050 @ 0x1800BB050 (sub_1800BB050.c)
 *     sub_1800BB2E0 @ 0x1800BB2E0 (sub_1800BB2E0.c)
 */

__int64 __fastcall sub_18031F398(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v6; // edi
  LPVOID v7; // rax
  void *v8; // rbx

  *a3 = 0LL;
  v6 = -2147024882;
  v7 = sub_1800B8AC0(0xD8uLL);
  if ( v7 )
    v8 = (void *)sub_1800BB2E0((__int64)v7, a1);
  else
    v8 = 0LL;
  if ( v8 )
  {
    v6 = QISearch(v8, &stru_1805C0960, a2, a3);
    sub_1800BB050((volatile signed __int32 *)v8);
  }
  return v6;
}
