/*
 * XREFs of sub_1803CBFF0 @ 0x1803CBFF0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     sub_1803C98A0 @ 0x1803C98A0 (sub_1803C98A0.c)
 */

__int64 __fastcall sub_1803CBFF0(__int64 a1, const IID *a2, void **a3)
{
  _QWORD *v5; // rax
  void *v6; // rbx
  unsigned int v7; // edi

  *a3 = 0LL;
  v5 = sub_1800B8AC0(0x48uLL);
  v6 = v5;
  if ( v5 )
  {
    v5[2] = 0LL;
    v5[6] = 0LL;
    v5[8] = 0LL;
    v5[5] = 0LL;
    *v5 = off_1805E37F0;
    v5[1] = off_1805E3830;
    *((_DWORD *)v5 + 6) = 1;
  }
  else
  {
    v6 = 0LL;
  }
  if ( v6 )
  {
    v7 = QISearch(v6, &stru_1805D1F50, a2, a3);
    sub_1803C98A0(v6);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v7;
}
