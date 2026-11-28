/*
 * XREFs of sub_1802B4658 @ 0x1802B4658
 * Callers:
 *     sub_1802B4610 @ 0x1802B4610 (sub_1802B4610.c)
 *     sub_1802B5348 @ 0x1802B5348 (sub_1802B5348.c)
 *     sub_1803C1E00 @ 0x1803C1E00 (sub_1803C1E00.c)
 *     sub_1803C4768 @ 0x1803C4768 (sub_1803C4768.c)
 *     sub_18047FCC0 @ 0x18047FCC0 (sub_18047FCC0.c)
 *     sub_1804831D8 @ 0x1804831D8 (sub_1804831D8.c)
 *     sub_1804832F0 @ 0x1804832F0 (sub_1804832F0.c)
 * Callees:
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     sub_1802B5010 @ 0x1802B5010 (sub_1802B5010.c)
 *     sub_18057C960 @ 0x18057C960 (sub_18057C960.c)
 */

__int64 __fastcall sub_1802B4658(__int64 *a1, int a2, void **a3)
{
  unsigned int v6; // edi
  _QWORD *v7; // rax
  _QWORD *v8; // rbx
  signed int v9; // ecx
  __int64 v10; // rdx

  v6 = -2147024882;
  v7 = sub_180114470(0x20uLL);
  v8 = v7;
  if ( v7 )
  {
    *((_DWORD *)v7 + 4) = 1;
    *v7 = off_1805DA258;
    v7[1] = off_1805DA238;
    v7[3] = 0LL;
  }
  else
  {
    v8 = 0LL;
  }
  if ( v8 )
  {
    v9 = 0;
    if ( a2 == 1 )
    {
      v10 = *a1;
      *a1 = 0LL;
    }
    else
    {
      if ( !*a1 )
        goto LABEL_10;
      v10 = sub_18057C960();
      v9 = v10 == 0 ? 0x8007000E : 0;
    }
    v8[3] = v10;
    v6 = v9;
    if ( v9 < 0 )
    {
LABEL_11:
      sub_1802B5010(v8);
      return v6;
    }
LABEL_10:
    v6 = QISearch(v8, &stru_1805D0E50, &stru_18061AB00, a3);
    goto LABEL_11;
  }
  return v6;
}
