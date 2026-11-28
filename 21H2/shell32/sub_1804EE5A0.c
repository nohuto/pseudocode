/*
 * XREFs of sub_1804EE5A0 @ 0x1804EE5A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     sub_1804EDE1C @ 0x1804EDE1C (sub_1804EDE1C.c)
 *     sub_1804EE3D0 @ 0x1804EE3D0 (sub_1804EE3D0.c)
 */

__int64 __fastcall sub_1804EE5A0(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  LPVOID v6; // rax
  void *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = sub_1800B8AC0(0x50uLL);
  if ( v6 )
    v7 = (void *)sub_1804EDE1C((__int64)v6);
  else
    v7 = 0LL;
  if ( v7 )
  {
    v5 = QISearch(v7, &stru_1805D2EF0, a2, a3);
    sub_1804EE3D0((volatile signed __int32 *)v7);
  }
  return v5;
}
