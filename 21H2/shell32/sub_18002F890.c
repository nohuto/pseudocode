/*
 * XREFs of sub_18002F890 @ 0x18002F890
 * Callers:
 *     sub_180026240 @ 0x180026240 (sub_180026240.c)
 *     sub_180030160 @ 0x180030160 (sub_180030160.c)
 *     sub_1801E6078 @ 0x1801E6078 (sub_1801E6078.c)
 *     sub_18022BB88 @ 0x18022BB88 (sub_18022BB88.c)
 *     sub_180238A80 @ 0x180238A80 (sub_180238A80.c)
 *     sub_180264610 @ 0x180264610 (sub_180264610.c)
 *     sub_1802B489C @ 0x1802B489C (sub_1802B489C.c)
 *     sub_1803504E0 @ 0x1803504E0 (sub_1803504E0.c)
 *     sub_1803505C8 @ 0x1803505C8 (sub_1803505C8.c)
 *     sub_1803514C0 @ 0x1803514C0 (sub_1803514C0.c)
 *     sub_180352BEC @ 0x180352BEC (sub_180352BEC.c)
 * Callees:
 *     sub_1800199E0 @ 0x1800199E0 (sub_1800199E0.c)
 *     sub_18001DAD0 @ 0x18001DAD0 (sub_18001DAD0.c)
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 */

__int64 __fastcall sub_18002F890(const PROPVARIANT *a1, __int64 a2, const IID *a3, void **a4)
{
  __int64 v8; // rax
  __int64 v9; // rbx
  HRESULT v10; // edi

  *a4 = 0LL;
  v8 = sub_180114470(72LL, &unk_180704D38);
  v9 = v8;
  if ( v8 )
  {
    *(_DWORD *)(v8 + 8) = 1;
    *(_QWORD *)v8 = &off_1805B1310;
    *(_OWORD *)(v8 + 12) = *(_OWORD *)&xmmword_180622258;
    *(_DWORD *)(v8 + 28) = 0;
    *(_QWORD *)(v8 + 56) = 0LL;
    *(_BYTE *)(v8 + 64) = 0;
    *(_WORD *)(v8 + 32) = 0;
  }
  else
  {
    v9 = 0LL;
  }
  if ( v9 )
  {
    if ( a1 )
      v10 = sub_18001DAD0(v9, a1);
    else
      v10 = 0;
    if ( v10 >= 0 )
    {
      *(_OWORD *)(v9 + 12) = *(_OWORD *)a2;
      *(_DWORD *)(v9 + 28) = *(_DWORD *)(a2 + 16);
      v10 = QISearch((void *)v9, &stru_1805B33C0, a3, a4);
    }
    sub_1800199E0((volatile signed __int32 *)v9);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v10;
}
