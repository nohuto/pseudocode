/*
 * XREFs of sub_1803E8C60 @ 0x1803E8C60
 * Callers:
 *     sub_1803E8ECC @ 0x1803E8ECC (sub_1803E8ECC.c)
 *     sub_180441B50 @ 0x180441B50 (sub_180441B50.c)
 *     sub_1804CBAF0 @ 0x1804CBAF0 (sub_1804CBAF0.c)
 * Callees:
 *     sub_18005AE28 @ 0x18005AE28 (sub_18005AE28.c)
 *     sub_1800B4744 @ 0x1800B4744 (sub_1800B4744.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1802148F4 @ 0x1802148F4 (sub_1802148F4.c)
 *     sub_1802231E4 @ 0x1802231E4 (sub_1802231E4.c)
 *     sub_1803E98C0 @ 0x1803E98C0 (sub_1803E98C0.c)
 */

__int64 __fastcall sub_1803E8C60(LPVOID a1, HWND a2, int a3, int a4, int y, LPTPMPARAMS lptpm)
{
  HMENU PopupMenu; // rbp
  signed int v11; // ebx
  HWND hwnd; // rsi
  UINT v13; // edi
  BOOL v14; // eax
  __int16 v15; // di
  _QWORD v17[14]; // [rsp+40h] [rbp-C8h] BYREF

  PopupMenu = CreatePopupMenu();
  if ( PopupMenu || (v11 = sub_1800B4744(), v11 >= 0) )
  {
    v11 = (*(__int64 (__fastcall **)(LPVOID, HMENU, _QWORD, __int64, int, _DWORD))(*(_QWORD *)a1 + 24LL))(
            a1,
            PopupMenu,
            0LL,
            1LL,
            0x7FFF,
            0);
    if ( v11 >= 0 )
    {
      if ( a2 )
      {
        hwnd = a2;
      }
      else
      {
        hwnd = (HWND)sub_1803E98C0(a1);
        if ( hwnd )
          goto LABEL_9;
        v11 = sub_1800B4744();
      }
      if ( v11 >= 0 )
      {
LABEL_9:
        v13 = a3 & 0xFFFFFE7F | 0x100;
        if ( (unsigned int)sub_18005AE28() )
          v13 |= 0x8000u;
        sub_1802231E4(PopupMenu);
        v14 = TrackPopupMenuEx(PopupMenu, v13, a4, y, hwnd, lptpm);
        v15 = v14;
        if ( v14 )
        {
          v11 = 0;
        }
        else
        {
          v11 = sub_1800B4744();
          if ( v11 < 0 )
            goto LABEL_15;
        }
        memset(v17, 0, 0x68uLL);
        v17[0] = 0x400000000000068LL;
        LODWORD(v17[5]) = 1;
        v17[2] = (unsigned __int16)(v15 - 1);
        v17[1] = hwnd;
        sub_1802148F4((_DWORD *)v17 + 1);
        (*(void (__fastcall **)(LPVOID, _QWORD *))(*(_QWORD *)a1 + 32LL))(a1, v17);
LABEL_15:
        if ( !a2 )
          DestroyWindow(hwnd);
      }
    }
    DestroyMenu(PopupMenu);
  }
  return (unsigned int)v11;
}
