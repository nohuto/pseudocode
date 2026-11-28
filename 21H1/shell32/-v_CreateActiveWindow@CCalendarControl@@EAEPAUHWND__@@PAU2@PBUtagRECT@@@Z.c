/*
 * XREFs of ?v_CreateActiveWindow@CCalendarControl@@EAEPAUHWND__@@PAU2@PBUtagRECT@@@Z @ 0x69A23390
 * Callers:
 *     <none>
 * Callees:
 *     ?SafeDestroyWindow@@YGHPAPAUHWND__@@@Z @ 0x698C8DB5 (-SafeDestroyWindow@@YGHPAPAUHWND__@@@Z.c)
 *     _McGenEventWrite_EtwEventWriteTransfer@20 @ 0x69906E73 (_McGenEventWrite_EtwEventWriteTransfer@20.c)
 *     _SetWindowSubclass@16 @ 0x69951857 (_SetWindowSubclass@16.c)
 *     _SHFusionCreateWindowEx@48 @ 0x699528F7 (_SHFusionCreateWindowEx@48.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_SetDates@CCalendarControl@@AAEXPAUHWND__@@@Z @ 0x69A22E45 (-_SetDates@CCalendarControl@@AAEXPAUHWND__@@@Z.c)
 */

HWND __thiscall CCalendarControl::v_CreateActiveWindow(CCalendarControl *this, HWND a2, const struct tagRECT *a3)
{
  int v4; // eax
  HWND v5; // eax
  HWND Window; // eax
  char *v7; // esi
  int v8; // ecx
  HWND v10; // [esp-4h] [ebp-24h]
  UINT_PTR v11; // [esp+0h] [ebp-20h]
  LPARAM v12; // [esp+0h] [ebp-20h]
  LPARAM v13; // [esp+0h] [ebp-20h]
  DWORD_PTR v14[2]; // [esp+8h] [ebp-18h] BYREF

  if ( (byte_69D46942 & 2) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (int)this,
      (const EVENT_DESCRIPTOR *)Properties_CalendarControl_Create_Start,
      (int)this,
      1u,
      (PEVENT_DATA_DESCRIPTOR)((char *)v14 + 4));
  v4 = *((_DWORD *)this + 18);
  if ( v4 >= 0 )
  {
    if ( v4 <= 1 )
    {
      Window = SHFusionCreateWindowEx(
                 0,
                 L"SysDateTimePick32",
                 0,
                 0x5000002Cu,
                 a3->left,
                 a3->top,
                 a3->right - a3->left,
                 a3->bottom - a3->top,
                 *((HWND *)this + 15),
                 (HMENU)0x100,
                 g_hinst,
                 0);
      *((_DWORD *)this + 16) = Window;
      if ( Window )
      {
        SHSetWindowBits(Window, -20, 512, 0);
        SetWindowPos(*((HWND *)this + 16), 0, 0, 0, 0, 0, 0x37u);
        SendMessageW(*((HWND *)this + 16), 0x100Bu, 0x1D000000000uLL, v11);
      }
    }
    else if ( v4 == 2 )
    {
      v5 = SHFusionCreateWindowEx(
             0,
             L"SysMonthCal32",
             0,
             0x508001D2u,
             a3->left,
             a3->top,
             a3->right - a3->left,
             a3->bottom - a3->top,
             *((HWND *)this + 15),
             (HMENU)0x100,
             g_hinst,
             0);
      *((_DWORD *)this + 16) = v5;
      if ( v5 )
      {
        SendMessageW(v5, 0x1004u, 0xFFFFFFFuLL, v11);
        SendMessageW(*((HWND *)this + 16), 0x101Eu, 1uLL, v12);
        SendMessageW(*((HWND *)this + 16), 7u, 0LL, v13);
      }
    }
  }
  v7 = (char *)this + 64;
  v8 = *((_DWORD *)this + 16);
  if ( v8 && !SetWindowSubclass((HWND)0x100, (SUBCLASSPROC)this, v11, v14[0]) )
    SafeDestroyWindow((HWND *)this + 16);
  if ( *(_DWORD *)v7 )
  {
    v10 = *(HWND *)v7;
    *((_DWORD *)this + 61) = 1;
    CCalendarControl::_SetDates(this, v10);
  }
  if ( (byte_69D46942 & 2) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      v8,
      (const EVENT_DESCRIPTOR *)Properties_CalendarControl_Create_Stop,
      v8,
      1u,
      (PEVENT_DATA_DESCRIPTOR)((char *)v14 + 4));
  return *(HWND *)v7;
}
