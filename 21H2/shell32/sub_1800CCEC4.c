/*
 * XREFs of sub_1800CCEC4 @ 0x1800CCEC4
 * Callers:
 *     sub_1800CCE48 @ 0x1800CCE48 (sub_1800CCE48.c)
 * Callees:
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     sub_1800CCF90 @ 0x1800CCF90 (sub_1800CCF90.c)
 *     sub_1800CCFC4 @ 0x1800CCFC4 (sub_1800CCFC4.c)
 */

__int64 __fastcall sub_1800CCEC4(__int64 a1, __int64 a2, unsigned int a3, __int64 a4, void **ppv)
{
  _QWORD *v8; // rax
  void *v9; // rbx
  HRESULT v10; // edi

  v8 = sub_1800B8AC0(0x30uLL);
  v9 = v8;
  if ( v8 )
  {
    v8[3] = 0LL;
    *v8 = off_1805BF150;
    v8[1] = off_1805BF110;
    *((_DWORD *)v8 + 4) = 1;
  }
  else
  {
    v9 = 0LL;
  }
  if ( v9 )
  {
    v10 = sub_1800CCFC4(v9, a1, a2, a3);
    if ( v10 >= 0 )
      v10 = QISearch(v9, &stru_1805BF0D0, &iid, ppv);
    sub_1800CCF90(v9);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v10;
}
