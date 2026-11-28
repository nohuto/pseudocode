/*
 * XREFs of sub_1803BBCC4 @ 0x1803BBCC4
 * Callers:
 *     sub_180367D10 @ 0x180367D10 (sub_180367D10.c)
 *     sub_180389950 @ 0x180389950 (sub_180389950.c)
 *     sub_1804CCB10 @ 0x1804CCB10 (sub_1804CCB10.c)
 * Callees:
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     sub_1803B6640 @ 0x1803B6640 (sub_1803B6640.c)
 */

__int64 __fastcall sub_1803BBCC4(__int64 a1, const IID *a2, void **a3)
{
  _QWORD *v5; // rax
  void *v6; // rbx
  unsigned int v7; // edi

  *a3 = 0LL;
  v5 = sub_1800B8AC0(0x28uLL);
  v6 = v5;
  if ( v5 )
  {
    v5[3] = 0LL;
    v5[4] = 0LL;
    *v5 = off_1805E2BC0;
    v5[1] = off_1805E2B90;
    *((_DWORD *)v5 + 4) = 1;
  }
  else
  {
    v6 = 0LL;
  }
  if ( v6 )
  {
    v7 = QISearch(v6, &stru_1805D1E00, a2, a3);
    sub_1803B6640((volatile signed __int32 *)v6);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v7;
}
