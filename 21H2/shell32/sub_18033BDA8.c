/*
 * XREFs of sub_18033BDA8 @ 0x18033BDA8
 * Callers:
 *     sub_18032F320 @ 0x18032F320 (sub_18032F320.c)
 * Callees:
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     sub_180323EF8 @ 0x180323EF8 (sub_180323EF8.c)
 *     sub_180324B9C @ 0x180324B9C (sub_180324B9C.c)
 *     sub_180332864 @ 0x180332864 (sub_180332864.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18033BDA8(int a1, DirectUI::Element *a2, int a3, HWND a4, _QWORD *a5)
{
  LPVOID v9; // rax
  void *v10; // rbx
  int v11; // edi

  *a5 = 0LL;
  if ( a4 && IsWindow(a4) )
  {
    v9 = sub_180114470(0x850uLL);
    if ( v9 )
      v10 = (void *)sub_180323EF8((__int64)v9, a1, a2, a3);
    else
      v10 = 0LL;
    if ( v10 )
    {
      v11 = sub_180332864((__int64)v10, a4);
      if ( v11 < 0 )
        sub_180324B9C(v10);
      else
        *a5 = v10;
    }
    else
    {
      return (unsigned int)-2147024882;
    }
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return (unsigned int)v11;
}
