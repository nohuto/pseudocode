/*
 * XREFs of sub_1800262C0 @ 0x1800262C0
 * Callers:
 *     sub_180026240 @ 0x180026240 (sub_180026240.c)
 * Callees:
 *     sub_1800263C0 @ 0x1800263C0 (sub_1800263C0.c)
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 */

__int64 __fastcall sub_1800262C0(PROPVARIANT *pvarSrc, __int64 a2, const IID *a3, void **a4)
{
  __int64 v8; // rax
  __int64 v9; // rbx
  HRESULT v10; // edi

  *a4 = 0LL;
  v8 = sub_180114470(64LL, &unk_180704D38);
  v9 = v8;
  if ( v8 )
  {
    *(_DWORD *)(v8 + 8) = 1;
    *(_QWORD *)v8 = &off_1805BA668;
    *(_OWORD *)(v8 + 16) = 0LL;
    *(_QWORD *)(v8 + 32) = 0LL;
    *(_OWORD *)(v8 + 40) = *(_OWORD *)&xmmword_180622258;
    *(_DWORD *)(v8 + 56) = 0;
  }
  else
  {
    v9 = 0LL;
  }
  if ( v9 )
  {
    v10 = PropVariantCopy((PROPVARIANT *)(v9 + 16), pvarSrc);
    if ( v10 >= 0 )
    {
      *(_OWORD *)(v9 + 40) = *(_OWORD *)a2;
      *(_DWORD *)(v9 + 56) = *(_DWORD *)(a2 + 16);
      v10 = QISearch((void *)v9, &stru_1805BA638, a3, a4);
    }
    sub_1800263C0((LPVOID)v9);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v10;
}
