/*
 * XREFs of sub_18033BB58 @ 0x18033BB58
 * Callers:
 *     sub_18032BBD0 @ 0x18032BBD0 (sub_18032BBD0.c)
 * Callees:
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 */

__int64 __fastcall sub_18033BB58(HWND a1, _QWORD *a2)
{
  unsigned int v2; // ebx
  _DWORD *v5; // rax

  v2 = 0;
  *a2 = 0LL;
  if ( a1 && IsWindow(a1) )
  {
    v5 = sub_180114470(0x10uLL);
    if ( v5 )
    {
      *(_QWORD *)v5 = a1;
      v5[2] = 0;
      *((_WORD *)v5 + 6) = 1;
      *((_BYTE *)v5 + 14) = 0;
    }
    else
    {
      v5 = 0LL;
    }
    if ( v5 )
      *a2 = v5;
    else
      return (unsigned int)-2147024882;
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return v2;
}
