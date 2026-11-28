/*
 * XREFs of sub_180566B80 @ 0x180566B80
 * Callers:
 *     sub_180559C20 @ 0x180559C20 (sub_180559C20.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180566808 @ 0x180566808 (sub_180566808.c)
 */

__int64 __fastcall sub_180566B80(__int64 a1, HWND a2, UINT a3, HDC a4, _QWORD *lParam)
{
  HTHEME v8; // rax
  void (*v9)(void); // rax
  void *v10; // rcx
  __int64 v11; // [rsp+30h] [rbp-38h] BYREF
  tagRECT Rect; // [rsp+38h] [rbp-30h] BYREF

  v11 = 0LL;
  if ( a3 <= 0x7B )
  {
    if ( a3 != 123 )
    {
      switch ( a3 )
      {
        case 1u:
          v9 = *(void (**)(void))(*(_QWORD *)(a1 - 40) + 96LL);
          break;
        case 5u:
          v9 = *(void (**)(void))(*(_QWORD *)(a1 - 40) + 88LL);
          break;
        case 0x14u:
          if ( *(_QWORD *)(a1 + 88)
            || (v8 = OpenThemeData(*(HWND *)(a1 + 8), L"Toolbar"), (*(_QWORD *)(a1 + 88) = v8) != 0LL) )
          {
            GetClientRect(*(HWND *)(a1 + 8), &Rect);
            DrawThemeBackground(*(HTHEME *)(a1 + 88), a4, 0, 0, &Rect, 0LL);
            return 1LL;
          }
          return v11;
        case 0x15u:
        case 0x1Au:
          goto LABEL_29;
        default:
          if ( a3 > 0x2A )
          {
            if ( a3 > 0x2C )
            {
              if ( a3 == 78 )
                return (*(__int64 (__fastcall **)(__int64, __int64, HDC, _QWORD *))(*(_QWORD *)(a1 - 40) + 80LL))(
                         a1 - 40,
                         78LL,
                         a4,
                         lParam);
              return DefWindowProcW(a2, a3, (WPARAM)a4, (LPARAM)lParam);
            }
            goto LABEL_29;
          }
          return DefWindowProcW(a2, a3, (WPARAM)a4, (LPARAM)lParam);
      }
LABEL_17:
      v9();
      return v11;
    }
    goto LABEL_29;
  }
  if ( a3 != 273 )
  {
    if ( a3 != 279 && a3 != 288 && a3 != 785 )
    {
      if ( a3 == 794 )
      {
        v10 = *(void **)(a1 + 88);
        if ( v10 )
          CloseThemeData(v10);
        *(_QWORD *)(a1 + 88) = OpenThemeData(*(HWND *)(a1 + 8), L"Toolbar");
        return v11;
      }
      if ( a3 != 1024 )
        return DefWindowProcW(a2, a3, (WPARAM)a4, (LPARAM)lParam);
      *(_DWORD *)(a1 + 68) = 0;
      v9 = *(void (**)(void))(*(_QWORD *)(a1 - 40) + 104LL);
      goto LABEL_17;
    }
LABEL_29:
    sub_180566808((_QWORD *)(a1 - 40), a3, (__int64)a4, lParam, &v11);
    return v11;
  }
  return (*(__int64 (__fastcall **)(__int64, __int64, HDC, _QWORD *))(*(_QWORD *)(a1 - 40) + 72LL))(
           a1 - 40,
           273LL,
           a4,
           lParam);
}
