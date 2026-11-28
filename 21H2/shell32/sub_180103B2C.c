/*
 * XREFs of sub_180103B2C @ 0x180103B2C
 * Callers:
 *     sub_180103290 @ 0x180103290 (sub_180103290.c)
 * Callees:
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     sub_180103BD0 @ 0x180103BD0 (sub_180103BD0.c)
 */

__int64 __fastcall sub_180103B2C(__int64 a1, void **a2)
{
  _QWORD *v3; // rax
  void *v4; // rbx
  unsigned int v5; // edi

  *a2 = 0LL;
  v3 = sub_1800B8AC0(0x50uLL);
  v4 = v3;
  if ( v3 )
  {
    v3[1] = 0LL;
    v3[8] = 0LL;
    *v3 = off_1805C3B40;
    v3[2] = off_1805C3AE8;
    *((_DWORD *)v3 + 6) = 1;
  }
  else
  {
    v4 = 0LL;
  }
  if ( v4 )
  {
    v5 = QISearch(v4, &stru_1805B0F10, &stru_18061F7A8, a2);
    sub_180103BD0(v4);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v5;
}
