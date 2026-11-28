/*
 * XREFs of sub_18035C8B0 @ 0x18035C8B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     sub_1803595E0 @ 0x1803595E0 (sub_1803595E0.c)
 *     sub_18035A5E0 @ 0x18035A5E0 (sub_18035A5E0.c)
 */

__int64 __fastcall sub_18035C8B0(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  LPVOID v6; // rax
  void *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = sub_1800B8AC0(0x70uLL);
  if ( v6 )
    v7 = (void *)sub_1803595E0((__int64)v6);
  else
    v7 = 0LL;
  if ( v7 )
  {
    v5 = QISearch(v7, &stru_1805D17A0, a2, a3);
    sub_18035A5E0((volatile signed __int32 *)v7);
  }
  return v5;
}
