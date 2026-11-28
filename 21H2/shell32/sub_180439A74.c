/*
 * XREFs of sub_180439A74 @ 0x180439A74
 * Callers:
 *     sub_180439680 @ 0x180439680 (sub_180439680.c)
 * Callees:
 *     sub_18005AE28 @ 0x18005AE28 (sub_18005AE28.c)
 *     sub_18007A610 @ 0x18007A610 (sub_18007A610.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180530CF4 @ 0x180530CF4 (sub_180530CF4.c)
 */

__int64 __fastcall sub_180439A74(__int64 a1)
{
  int v2; // edi
  LONG left; // r14d
  LONG top; // r15d
  BOOL v5; // eax
  tagPOINT v6; // rcx
  UINT v7; // ebx
  int v8; // eax
  HWND v9; // r12
  unsigned int v10; // edx
  tagPOINT v12; // [rsp+30h] [rbp-40h]
  HWND hwnd; // [rsp+38h] [rbp-38h] BYREF
  HMENU hMenu; // [rsp+40h] [rbp-30h] BYREF
  tagPOINT Point; // [rsp+48h] [rbp-28h] BYREF
  RECT rc; // [rsp+50h] [rbp-20h] BYREF

  v2 = 0;
  if ( (*(int (__fastcall **)(_QWORD, HMENU *))(**(_QWORD **)(a1 + 216) + 40LL))(*(_QWORD *)(a1 + 216), &hMenu) >= 0 )
  {
    v2 = sub_18007A610(a1, (__int64 *)&hwnd);
    if ( v2 >= 0 )
    {
      v2 = sub_180530CF4(a1, &rc);
      if ( v2 >= 0 )
      {
        left = rc.left;
        top = rc.top;
        v12 = *(tagPOINT *)&rc.left;
        if ( GetCursorPos(&Point) )
        {
          v5 = PtInRect(&rc, Point);
          v6 = v12;
          if ( v5 )
            v6 = Point;
          left = v6.x;
          top = v6.y;
        }
        v7 = 386;
        v8 = sub_18005AE28();
        v9 = hwnd;
        if ( v8 )
          v7 = 33154;
        v10 = TrackPopupMenuEx(hMenu, v7, left, top, hwnd, 0LL);
        if ( v10 )
          v2 = (*(__int64 (__fastcall **)(_QWORD, HWND, _QWORD))(**(_QWORD **)(a1 + 216) + 48LL))(
                 *(_QWORD *)(a1 + 216),
                 v9,
                 v10);
      }
    }
    DestroyMenu(hMenu);
  }
  return (unsigned int)v2;
}
