/*
 * XREFs of sub_180101670 @ 0x180101670
 * Callers:
 *     <none>
 * Callees:
 *     sub_180069978 @ 0x180069978 (sub_180069978.c)
 *     sub_180074B58 @ 0x180074B58 (sub_180074B58.c)
 *     sub_180076DF8 @ 0x180076DF8 (sub_180076DF8.c)
 *     sub_1801017F8 @ 0x1801017F8 (sub_1801017F8.c)
 *     sub_180101AFC @ 0x180101AFC (sub_180101AFC.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1803D0764 @ 0x1803D0764 (sub_1803D0764.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180101670(HWND hWnd, unsigned int a2, HDC a3, __int64 a4, int a5, __int64 a6)
{
  __int64 v10; // rbx
  __int64 (__fastcall *v11)(HWND, _QWORD, HDC, __int64); // rax
  HWND v13; // rcx
  unsigned int v14; // esi
  HTHEME WindowTheme; // rax
  __int64 v16; // rcx
  int v17; // edi
  PAINTSTRUCT Paint; // [rsp+30h] [rbp-69h] BYREF
  HWND hWnda; // [rsp+78h] [rbp-21h]
  tagRECT Rect; // [rsp+80h] [rbp-19h] BYREF

  v10 = 0LL;
  if ( !a6 )
    return (__int64)sub_180069978((__int64)hWnd, a2, (__int64)a3, a4);
  switch ( a2 )
  {
    case 2u:
      sub_180074B58((__int64)hWnd, (__int64)sub_180101670, 0LL);
      break;
    case 0xFu:
      goto LABEL_12;
    case 0x14u:
      return 1LL;
    case 0x84u:
      return -1LL;
    case 0x318u:
LABEL_12:
      sub_180101AFC(&Paint, hWnd, a3);
      v13 = *(HWND *)(a6 + 1296);
      if ( !v13 || (v14 = 1, !IsWindowVisible(v13)) )
        v14 = 0;
      GetClientRect(hWnd, &Rect);
      WindowTheme = GetWindowTheme(hWnd);
      if ( WindowTheme )
      {
        sub_1801017F8(a6, Paint.hdc, &Rect, WindowTheme, v14);
      }
      else
      {
        v17 = 0;
        if ( (*(_BYTE *)(a6 + 1324) & 1) != 0 )
        {
          v17 = SetMapMode(Paint.hdc, 8);
          SetWindowOrgEx(Paint.hdc, 0, 0, 0LL);
          SetWindowExtEx(Paint.hdc, 1, 1, 0LL);
          SetViewportOrgEx(Paint.hdc, 0, Rect.bottom - Rect.top, 0LL);
          SetViewportExtEx(Paint.hdc, 1, -1, 0LL);
        }
        sub_1803D0764(v16, Paint.hdc, &Rect, v14);
        if ( v17 )
        {
          SetViewportOrgEx(Paint.hdc, 0, 0, 0LL);
          SetViewportExtEx(Paint.hdc, 1, 1, 0LL);
          SetMapMode(Paint.hdc, v17);
        }
      }
      if ( Paint.fRestore )
        EndPaint(hWnda, &Paint);
      return 1LL;
  }
  v11 = (__int64 (__fastcall *)(HWND, _QWORD, HDC, __int64))qword_180700CA8;
  if ( qword_180700CA8 == (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))-1LL )
  {
    sub_180076DF8((FARPROC *)&qword_180700CA8, (const CHAR *)0x19D);
    v11 = (__int64 (__fastcall *)(HWND, _QWORD, HDC, __int64))qword_180700CA8;
  }
  if ( v11 )
    return v11(hWnd, a2, a3, a4);
  return v10;
}
