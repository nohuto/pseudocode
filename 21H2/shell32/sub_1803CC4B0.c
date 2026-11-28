/*
 * XREFs of sub_1803CC4B0 @ 0x1803CC4B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     sub_1803CC310 @ 0x1803CC310 (sub_1803CC310.c)
 */

__int64 __fastcall sub_1803CC4B0(__int64 a1, const IID *a2, void **a3)
{
  _QWORD *v5; // rax
  void *v6; // rbx
  unsigned int v7; // edi

  *a3 = 0LL;
  v5 = sub_1800B8AC0(0x20uLL);
  v6 = v5;
  if ( v5 )
  {
    v5[3] = 0LL;
    *v5 = off_1805E3888;
    v5[1] = off_1805E3860;
    *((_DWORD *)v5 + 4) = 1;
  }
  else
  {
    v6 = 0LL;
  }
  if ( v6 )
  {
    v7 = QISearch(v6, &stru_1805D1F80, a2, a3);
    sub_1803CC310((__int64)v6);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v7;
}
