/*
 * XREFs of sub_180568330 @ 0x180568330
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1805678F4 @ 0x1805678F4 (sub_1805678F4.c)
 *     sub_1805679BC @ 0x1805679BC (sub_1805679BC.c)
 *     sub_180567A98 @ 0x180567A98 (sub_180567A98.c)
 */

__int64 __fastcall sub_180568330(__int64 a1, LONG a2, LONG a3, __int64 a4)
{
  int v6; // eax
  int v7; // eax
  int v8; // eax
  int v9; // ecx
  __int16 v10; // ax
  HWND v11; // rax
  HWND v12; // r14
  signed int v13; // eax
  __int64 v15; // rcx
  int v16; // [rsp+30h] [rbp-30h] BYREF
  tagPOINT Points; // [rsp+38h] [rbp-28h] BYREF
  RECT lParam; // [rsp+40h] [rbp-20h] BYREF

  v6 = (*(_DWORD *)(a1 + 128) >> 1) & 7;
  Points.x = a2;
  Points.y = a3;
  v7 = v6 - 1;
  if ( v7 )
  {
    v8 = v7 - 1;
    if ( v8 )
    {
      if ( v8 == 2 )
      {
        MapWindowPoints(0LL, *(HWND *)(*(_QWORD *)(a1 + 104) + 16LL), &Points, 1u);
        if ( (unsigned int)SendMessageW(
                             *(HWND *)(*(_QWORD *)(a1 + 104) + 16LL),
                             0x433u,
                             *(int *)(a1 + 124),
                             (LPARAM)&lParam)
          && PtInRect(&lParam, Points) )
        {
          v9 = 0;
          v10 = 3;
        }
        else
        {
          v9 = -1;
          v10 = 0;
        }
        *(_WORD *)a4 = v10;
        *(_DWORD *)(a4 + 8) = v9;
        return 0LL;
      }
    }
    else if ( *(_QWORD *)(a1 + 88) )
    {
      v11 = WindowFromPoint(Points);
      v12 = v11;
      if ( v11 == *(HWND *)(*(_QWORD *)(a1 + 80) + 16LL) || v11 == *(HWND *)(*(_QWORD *)(a1 + 72) + 16LL) )
      {
        ScreenToClient(v11, &Points);
        v13 = SendMessageW(v12, 0x445u, 0LL, (LPARAM)&Points);
        v16 = v13;
        if ( v13 >= 0 )
        {
          *(_WORD *)a4 = 9;
          sub_180567A98(a1, (__int64)v12, v13, (__int64)&lParam);
          sub_1805679BC(a1, (__int64)&lParam, 0LL, &v16);
          return sub_1805678F4(a1, v16, (void **)(a4 + 8));
        }
      }
      *(_DWORD *)(a4 + 8) = 0;
      *(_WORD *)a4 = 3;
      return 0LL;
    }
  }
  else
  {
    v15 = *(_QWORD *)(a1 + 40);
    if ( v15 )
      return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v15 + 192LL))(v15);
  }
  return 2147614723LL;
}
