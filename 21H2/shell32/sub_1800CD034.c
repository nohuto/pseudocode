/*
 * XREFs of sub_1800CD034 @ 0x1800CD034
 * Callers:
 *     sub_1800CCDD0 @ 0x1800CCDD0 (sub_1800CCDD0.c)
 * Callees:
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     sub_1800CD0E0 @ 0x1800CD0E0 (sub_1800CD0E0.c)
 */

__int64 __fastcall sub_1800CD034(__int64 a1, __int64 a2, void **a3)
{
  _QWORD *v5; // rax
  void *v6; // rbx
  unsigned int v7; // edi

  v5 = sub_1800B8AC0(0x18uLL);
  v6 = v5;
  if ( v5 )
  {
    *((_DWORD *)v5 + 2) = 1;
    *v5 = &off_1805C12F8;
    v5[2] = a1;
    if ( a1 )
      _InterlockedIncrement((volatile signed __int32 *)(a1 + 72));
  }
  else
  {
    v6 = 0LL;
  }
  if ( v6 )
  {
    v7 = QISearch(v6, &stru_1805C12D8, &iid, a3);
    sub_1800CD0E0(v6);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v7;
}
