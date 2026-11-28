/*
 * XREFs of sub_18035C940 @ 0x18035C940
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     sub_18035A5B0 @ 0x18035A5B0 (sub_18035A5B0.c)
 */

__int64 __fastcall sub_18035C940(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  _QWORD *v6; // rax
  void *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = sub_1800B8AC0(0x20uLL);
  v7 = v6;
  if ( v6 )
  {
    v6[1] = 0LL;
    *v6 = off_1805E0C60;
    v6[2] = off_1805E0C90;
    *((_DWORD *)v6 + 6) = 1;
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 )
  {
    v5 = QISearch(v7, &stru_1805D1750, a2, a3);
    sub_18035A5B0((__int64)v7);
  }
  return v5;
}
