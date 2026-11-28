/*
 * XREFs of sub_1804AE9FC @ 0x1804AE9FC
 * Callers:
 *     sub_1804ADEA4 @ 0x1804ADEA4 (sub_1804ADEA4.c)
 * Callees:
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     sub_1804AD770 @ 0x1804AD770 (sub_1804AD770.c)
 */

__int64 __fastcall sub_1804AE9FC(IUnknown *punk, _OWORD *a2, IUnknown *a3, __int64 a4, void **ppv)
{
  _DWORD *v8; // rax
  __int64 v9; // rbx
  unsigned int v10; // edi

  *ppv = 0LL;
  v8 = sub_180114470(0x48uLL);
  v9 = (__int64)v8;
  if ( v8 )
  {
    v8[6] = 1;
    *(_QWORD *)v8 = off_1805EEBD0;
    *((_QWORD *)v8 + 1) = off_1805EEBB0;
    *((_QWORD *)v8 + 2) = off_1805EEAA0;
  }
  else
  {
    v9 = 0LL;
  }
  if ( v9 )
  {
    *(_OWORD *)(v9 + 48) = *a2;
    IUnknown_Set((IUnknown **)(v9 + 40), punk);
    IUnknown_Set((IUnknown **)(v9 + 32), a3);
    v10 = QISearch((void *)v9, &stru_1805D2A40, &stru_1806281D0, ppv);
    sub_1804AD770(v9);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v10;
}
