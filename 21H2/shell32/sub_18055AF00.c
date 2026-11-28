/*
 * XREFs of sub_18055AF00 @ 0x18055AF00
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     sub_18055A078 @ 0x18055A078 (sub_18055A078.c)
 *     sub_18055AA10 @ 0x18055AA10 (sub_18055AA10.c)
 */

__int64 __fastcall sub_18055AF00(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  LPVOID v6; // rax
  void *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = sub_1800B8AC0(0x58uLL);
  if ( v6 )
    v7 = (void *)sub_18055A078((__int64)v6);
  else
    v7 = 0LL;
  if ( v7 )
  {
    v5 = QISearch(v7, &stru_1805D3770, a2, a3);
    sub_18055AA10((__int64)v7);
  }
  return v5;
}
