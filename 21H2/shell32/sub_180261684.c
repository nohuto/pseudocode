/*
 * XREFs of sub_180261684 @ 0x180261684
 * Callers:
 *     sub_180261798 @ 0x180261798 (sub_180261798.c)
 *     sub_180262BC4 @ 0x180262BC4 (sub_180262BC4.c)
 *     sub_1802638E0 @ 0x1802638E0 (sub_1802638E0.c)
 *     sub_1802657E4 @ 0x1802657E4 (sub_1802657E4.c)
 * Callees:
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     sub_180263010 @ 0x180263010 (sub_180263010.c)
 *     sub_180264FF0 @ 0x180264FF0 (sub_180264FF0.c)
 */

__int64 __fastcall sub_180261684(int a1, __int64 a2, __int64 a3, int a4, __int64 a5, __int64 a6, int a7, void **ppv)
{
  HRESULT v12; // edi
  char *v13; // rax
  void *v14; // rbx

  v12 = -2147024882;
  *ppv = 0LL;
  v13 = (char *)sub_180114470(0x60uLL);
  v14 = v13;
  if ( v13 )
  {
    *((_QWORD *)v13 + 1) = 0LL;
    *((_QWORD *)v13 + 2) = 0LL;
    *(_QWORD *)v13 = off_1805D7CE0;
    *((_DWORD *)v13 + 6) = a1;
    *((_DWORD *)v13 + 7) = a4;
    *((_OWORD *)v13 + 2) = *(_OWORD *)a3;
    *((_DWORD *)v13 + 12) = *(_DWORD *)(a3 + 16);
    *((_QWORD *)v13 + 10) = 0LL;
    *((_DWORD *)v13 + 22) = 1;
    *(_OWORD *)(v13 + 56) = 0LL;
    *((_QWORD *)v13 + 9) = 0LL;
  }
  else
  {
    v14 = 0LL;
  }
  if ( v14 )
  {
    v12 = sub_180263010(v14, a2, a5, a6);
    if ( v12 >= 0 )
      v12 = QISearch(v14, &stru_1805D07B0, &stru_180634D40, ppv);
    sub_180264FF0(v14);
  }
  return (unsigned int)v12;
}
