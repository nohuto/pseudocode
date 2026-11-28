/*
 * XREFs of SHCreateDefaultExtractIcon @ 0x1800F65F0
 * Callers:
 *     sub_1800F651C @ 0x1800F651C (sub_1800F651C.c)
 *     SHCreateFileExtractIconW @ 0x180250A30 (SHCreateFileExtractIconW.c)
 *     sub_1802959B8 @ 0x1802959B8 (sub_1802959B8.c)
 *     sub_18031AF40 @ 0x18031AF40 (sub_18031AF40.c)
 *     sub_1803F2960 @ 0x1803F2960 (sub_1803F2960.c)
 *     sub_18047ADA0 @ 0x18047ADA0 (sub_18047ADA0.c)
 *     sub_18053B8E0 @ 0x18053B8E0 (sub_18053B8E0.c)
 * Callees:
 *     sub_1800F66D0 @ 0x1800F66D0 (sub_1800F66D0.c)
 *     sub_180108700 @ 0x180108700 (sub_180108700.c)
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     memset @ 0x18011552C (memset.c)
 */

HRESULT __stdcall SHCreateDefaultExtractIcon(const IID *const riid, void **ppv)
{
  _DWORD *v4; // rax
  _DWORD *v5; // rbx
  HRESULT v6; // edi

  *ppv = 0LL;
  v4 = (_DWORD *)sub_180114470(104LL, &unk_180704D38);
  v5 = v4;
  if ( v4 )
  {
    memset(v4, 0, 0x68uLL);
    v5[8] = 0;
    *((_QWORD *)v5 + 5) = 0LL;
    *((_QWORD *)v5 + 7) = 0LL;
    *((_QWORD *)v5 + 9) = 0LL;
    *(_QWORD *)v5 = &off_1805C2630;
    *((_QWORD *)v5 + 1) = off_1805C2608;
    *((_QWORD *)v5 + 3) = off_1805C25C0;
    *((_QWORD *)v5 + 11) = 0LL;
    v5[12] = -1;
    v5[16] = -1;
    v5[20] = -1;
    v5[24] = -1;
    v5[4] = 1;
  }
  else
  {
    v5 = 0LL;
  }
  v6 = -2147024882;
  if ( v5 )
  {
    v6 = sub_1800F66D0(v5, (IID *)riid, ppv);
    sub_180108700(v5);
  }
  return v6;
}
