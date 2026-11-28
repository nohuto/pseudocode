/*
 * XREFs of sub_1803102B0 @ 0x1803102B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800675F0 @ 0x1800675F0 (sub_1800675F0.c)
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 */

__int64 __fastcall sub_1803102B0(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  _QWORD *v6; // rax
  void *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = sub_1800B8AC0(0x28uLL);
  v7 = v6;
  if ( v6 )
  {
    v6[2] = 0LL;
    *v6 = off_1805B6C20;
    v6[1] = off_1805B6C60;
    v6[3] = off_1805B6B60;
    *((_DWORD *)v6 + 8) = 1;
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 )
  {
    v5 = QISearch(v7, &stru_1805B7490, a2, a3);
    sub_1800675F0((volatile signed __int32 *)v7);
  }
  return v5;
}
