/*
 * XREFs of sub_18031DC80 @ 0x18031DC80
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     sub_1803198D4 @ 0x1803198D4 (sub_1803198D4.c)
 *     sub_18031B940 @ 0x18031B940 (sub_18031B940.c)
 */

__int64 __fastcall sub_18031DC80(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  LPVOID v6; // rax
  void *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = sub_1800B8AC0(0xB38uLL);
  if ( v6 )
    v7 = (void *)sub_1803198D4((__int64)v6);
  else
    v7 = 0LL;
  if ( v7 )
  {
    v5 = QISearch(v7, &stru_1805D1170, a2, a3);
    sub_18031B940((volatile signed __int32 *)v7);
  }
  return v5;
}
