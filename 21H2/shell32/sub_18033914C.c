/*
 * XREFs of sub_18033914C @ 0x18033914C
 * Callers:
 *     sub_180328420 @ 0x180328420 (sub_180328420.c)
 *     sub_1803286A0 @ 0x1803286A0 (sub_1803286A0.c)
 *     sub_180328F90 @ 0x180328F90 (sub_180328F90.c)
 *     sub_1803292E0 @ 0x1803292E0 (sub_1803292E0.c)
 *     sub_180329C90 @ 0x180329C90 (sub_180329C90.c)
 * Callees:
 *     sub_180338C04 @ 0x180338C04 (sub_180338C04.c)
 *     sub_18033AF40 @ 0x18033AF40 (sub_18033AF40.c)
 */

__int64 __fastcall sub_18033914C(__int64 a1, int a2)
{
  int v4; // edi

  if ( *(_DWORD *)(a1 + 16) == a2 )
  {
    return (unsigned int)-2147024809;
  }
  else if ( *(_DWORD *)(a1 + 20) )
  {
    return (unsigned int)-2147418113;
  }
  else
  {
    v4 = sub_180338C04(a1, a2);
    if ( v4 >= 0 )
    {
      sub_18033AF40(a1, a1 + 56);
      *(_QWORD *)(a1 + 48) = 0LL;
      *(_DWORD *)(a1 + 16) = a2;
    }
  }
  return (unsigned int)v4;
}
