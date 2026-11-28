/*
 * XREFs of sub_180053FB0 @ 0x180053FB0
 * Callers:
 *     sub_18009C000 @ 0x18009C000 (sub_18009C000.c)
 * Callees:
 *     sub_18002A470 @ 0x18002A470 (sub_18002A470.c)
 *     sub_18009F690 @ 0x18009F690 (sub_18009F690.c)
 *     sub_1800B4744 @ 0x1800B4744 (sub_1800B4744.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1802902A0 @ 0x1802902A0 (sub_1802902A0.c)
 */

__int64 __fastcall sub_180053FB0(HICON a1, unsigned int a2, _QWORD *a3)
{
  __int64 v6; // rcx
  __int64 v7; // r8
  HBITMAP hbmColor; // rcx
  int v9; // eax
  int v10; // ebx
  unsigned int v12[2]; // [rsp+38h] [rbp-21h] BYREF
  ICONINFO piconinfo; // [rsp+40h] [rbp-19h] BYREF

  *a3 = 0LL;
  if ( GetIconInfo(a1, &piconinfo) || (v10 = sub_1800B4744(v6), v10 >= 0) )
  {
    hbmColor = piconinfo.hbmColor;
    if ( piconinfo.hbmColor )
    {
      v9 = sub_18009F690(piconinfo.hbmColor);
      hbmColor = piconinfo.hbmColor;
      v10 = v9;
    }
    else
    {
      v10 = 0;
    }
    if ( v10 >= 0 )
    {
      v12[0] = a2;
      v12[1] = a2;
      v10 = sub_18002A470((__int64)a1, 0, v7, v12, a3);
      hbmColor = piconinfo.hbmColor;
    }
    if ( hbmColor )
      DeleteObject(hbmColor);
    DeleteObject(piconinfo.hbmMask);
  }
  return (unsigned int)v10;
}
