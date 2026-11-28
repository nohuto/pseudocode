/*
 * XREFs of sub_180463240 @ 0x180463240
 * Callers:
 *     sub_180463E80 @ 0x180463E80 (sub_180463E80.c)
 *     sub_180466670 @ 0x180466670 (sub_180466670.c)
 * Callees:
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     sub_180465D7C @ 0x180465D7C (sub_180465D7C.c)
 *     sub_180466F90 @ 0x180466F90 (sub_180466F90.c)
 */

__int64 __fastcall sub_180463240(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        int a5,
        int a6,
        __int64 a7,
        int a8,
        IID *riid,
        void **ppv)
{
  HRESULT v14; // edi
  _QWORD *v15; // rax
  void *v16; // rbx

  v14 = -2147024882;
  *ppv = 0LL;
  v15 = sub_180114470(0x80uLL);
  v16 = v15;
  if ( v15 )
  {
    *((_DWORD *)v15 + 6) = 1;
    *v15 = off_1805EB6A8;
    v15[1] = off_1805EB710;
    v15[2] = off_1805EB750;
    *((_DWORD *)v15 + 7) = a4;
    v15[4] = 0LL;
    *((_DWORD *)v15 + 10) = 0;
    *((_DWORD *)v15 + 24) = 0;
    *((_DWORD *)v15 + 25) = 0;
    *((_DWORD *)v15 + 26) = 0;
    *((_DWORD *)v15 + 27) = 0;
    *((_DWORD *)v15 + 11) = a5;
    *((_DWORD *)v15 + 12) = a5;
    *((_DWORD *)v15 + 13) = a6;
    *((_DWORD *)v15 + 14) = a8;
    v15[8] = a7;
    v15[14] = 0LL;
    v15[15] = 0LL;
  }
  else
  {
    v16 = 0LL;
  }
  if ( v16 )
  {
    v14 = sub_180465D7C(v16, a1, a2, a3);
    if ( v14 >= 0 )
      v14 = QISearch(v16, &stru_1805D27B0, riid, ppv);
    sub_180466F90(v16);
  }
  return (unsigned int)v14;
}
