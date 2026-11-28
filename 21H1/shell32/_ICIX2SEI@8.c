/*
 * XREFs of _ICIX2SEI@8 @ 0x69AA1CA6
 * Callers:
 *     ?InvokeCommand@COpenWithMenu@@EAGJPAU_CMINVOKECOMMANDINFO@@@Z @ 0x69BA4CD0 (-InvokeCommand@COpenWithMenu@@EAGJPAU_CMINVOKECOMMANDINFO@@@Z.c)
 * Callees:
 *     _TBCContainsObject@4 @ 0x699068AD (_TBCContainsObject@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 */

int __fastcall ICIX2SEI(POINT *a1, _DWORD *a2)
{
  int v4; // ebx
  HMONITOR v5; // eax
  LONG x; // eax
  LONG y; // ecx
  size_t v9; // [esp-4h] [ebp-10h]

  v4 = -2147024809;
  if ( a1->x == 64 && *a2 == 60 )
  {
    LODWORD(v9) = 60;
    v4 = 0;
    memset(a2, 0, v9);
    *a2 = 60;
    a2[1] = a1->y & 0x5492AFE0;
    if ( TBCContainsObject((int)a1) )
      a2[1] |= 0x100u;
    a2[2] = a1[1].x;
    a2[7] = a1[3].x;
    a2[12] = a1[3].y;
    if ( (a1->y & 0x20000000) != 0 )
    {
      v5 = MonitorFromPoint(a1[7], 2u);
      a2[1] |= 0x200000u;
      a2[13] = v5;
    }
    a2[5] = a1[5].y;
    a2[6] = a1[6].x;
    x = a1[5].x;
    if ( (x & 0xFFFF0000) != 0 )
      a2[3] = x;
    if ( (a1->y & 0x10000) != 0 )
    {
      y = a1[6].y;
      a2[1] |= 0x10000u;
      a2[10] = y;
    }
  }
  return v4;
}
