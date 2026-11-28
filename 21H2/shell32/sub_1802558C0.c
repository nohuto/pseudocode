/*
 * XREFs of sub_1802558C0 @ 0x1802558C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     sub_1800BA0C8 @ 0x1800BA0C8 (sub_1800BA0C8.c)
 *     sub_1800BAB00 @ 0x1800BAB00 (sub_1800BAB00.c)
 */

__int64 __fastcall sub_1802558C0(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  LPVOID v6; // rax
  void *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = sub_1800B8AC0(0x570uLL);
  if ( v6 )
    v7 = (void *)sub_1800BA0C8((__int64)v6);
  else
    v7 = 0LL;
  if ( v7 )
  {
    v5 = QISearch(v7, &stru_1805C0400, a2, a3);
    sub_1800BAB00((volatile signed __int32 *)v7);
  }
  return v5;
}
