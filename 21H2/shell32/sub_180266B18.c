/*
 * XREFs of sub_180266B18 @ 0x180266B18
 * Callers:
 *     sub_180382750 @ 0x180382750 (sub_180382750.c)
 * Callees:
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     sub_180263080 @ 0x180263080 (sub_180263080.c)
 *     sub_180265020 @ 0x180265020 (sub_180265020.c)
 */

__int64 __fastcall sub_180266B18(__int64 a1, __int64 a2, __int64 a3, __int64 a4, IUnknown *punk, IID *riid, void **ppv)
{
  HRESULT v8; // edi
  _QWORD *v9; // rax
  void *v10; // rbx

  v8 = -2147024882;
  *ppv = 0LL;
  v9 = sub_180114470(0x60uLL);
  v10 = v9;
  if ( v9 )
  {
    v9[3] = 0LL;
    v9[4] = 0LL;
    v9[5] = 0LL;
    *v9 = off_1805D7A00;
    v9[1] = off_1805D7A48;
    *((_DWORD *)v9 + 4) = 1;
    *((_OWORD *)v9 + 3) = 0LL;
    *((_OWORD *)v9 + 4) = 0LL;
    *((_DWORD *)v9 + 20) = 0;
    v9[11] = 0LL;
  }
  else
  {
    v10 = 0LL;
  }
  if ( v10 )
  {
    v8 = sub_180263080((__int64)v10 + 8, dword_180625860, (__int64)&xmmword_180626640, 0LL, 0LL, a4, punk);
    if ( v8 >= 0 )
      v8 = QISearch(v10, &stru_1805D0700, riid, ppv);
    sub_180265020((volatile signed __int32 *)v10);
  }
  return (unsigned int)v8;
}
