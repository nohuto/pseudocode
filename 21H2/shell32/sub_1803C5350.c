/*
 * XREFs of sub_1803C5350 @ 0x1803C5350
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800340A4 @ 0x1800340A4 (sub_1800340A4.c)
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     sub_1803C5AD0 @ 0x1803C5AD0 (sub_1803C5AD0.c)
 */

__int64 __fastcall sub_1803C5350(__int64 a1, int a2, void **a3)
{
  _DWORD *v7; // rbx
  unsigned int v8; // edi

  if ( !a3 )
    return 2147942487LL;
  *a3 = 0LL;
  sub_1800340A4(a1);
  v7 = sub_1800B8AC0(0x28uLL);
  if ( v7 )
  {
    v7[2] = 1;
    *(_QWORD *)v7 = &off_1805E3010;
    *((_QWORD *)v7 + 2) = a1;
    v7[6] = a2;
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 16));
    *((_QWORD *)v7 + 4) = 0LL;
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 )
  {
    v8 = QISearch(v7, &stru_1805D1F30, &stru_180635DB8, a3);
    sub_1803C5AD0(v7);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v8;
}
