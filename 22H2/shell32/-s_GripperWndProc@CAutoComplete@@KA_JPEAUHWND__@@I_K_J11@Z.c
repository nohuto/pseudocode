/*
 * XREFs of ?s_GripperWndProc@CAutoComplete@@KA_JPEAUHWND__@@I_K_J11@Z @ 0x1801014D0
 * Callers:
 *     <none>
 * Callees:
 *     RemoveWindowSubclass @ 0x180031918 (RemoveWindowSubclass.c)
 *     _GetProcFromComCtl32 @ 0x180040E34 (_GetProcFromComCtl32.c)
 *     DefSubclassProc @ 0x1800D5588 (DefSubclassProc.c)
 *     ?_DrawThemedGrip@CAutoComplete@@IEBAXPEAUHDC__@@PEBUtagRECT@@PEAXH@Z @ 0x180101658 (-_DrawThemedGrip@CAutoComplete@@IEBAXPEAUHDC__@@PEBUtagRECT@@PEAXH@Z.c)
 *     ??0CPrintClientStruct@@QEAA@PEAUHWND__@@_K@Z @ 0x18010195C (--0CPrintClientStruct@@QEAA@PEAUHWND__@@_K@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ?_DrawGrip@CAutoComplete@@IEBAHPEAUHDC__@@PEBUtagRECT@@H@Z @ 0x1803CF404 (-_DrawGrip@CAutoComplete@@IEBAHPEAUHDC__@@PEBUtagRECT@@H@Z.c)
 */

// Hidden C++ exception states: #wind=1
LRESULT __fastcall CAutoComplete::s_GripperWndProc(
        HWND hWnd,
        UINT uMsg,
        HDC wParam,
        LPARAM lParam,
        UINT_PTR uIdSubclass,
        DWORD_PTR dwRefData)
{
  __int64 v10; // rbx
  __int64 (__fastcall *v11)(HWND, _QWORD, HDC, LPARAM); // rax
  HWND v13; // rcx
  int v14; // esi
  HTHEME WindowTheme; // rax
  CAutoComplete *v16; // rcx
  int v17; // edi
  PAINTSTRUCT Paint; // [rsp+30h] [rbp-69h] BYREF
  HWND hWnda; // [rsp+78h] [rbp-21h]
  tagRECT Rect; // [rsp+80h] [rbp-19h] BYREF

  v10 = 0LL;
  if ( !dwRefData )
    return DefSubclassProc(hWnd, uMsg, (WPARAM)wParam, lParam);
  switch ( uMsg )
  {
    case 2u:
      RemoveWindowSubclass(hWnd, CAutoComplete::s_GripperWndProc, 0LL);
      break;
    case 0xFu:
      goto LABEL_12;
    case 0x14u:
      return 1LL;
    case 0x84u:
      return -1LL;
    case 0x318u:
LABEL_12:
      CPrintClientStruct::CPrintClientStruct(&Paint, hWnd, wParam);
      v13 = *(HWND *)(dwRefData + 1296);
      if ( !v13 || (v14 = 1, !IsWindowVisible(v13)) )
        v14 = 0;
      GetClientRect(hWnd, &Rect);
      WindowTheme = GetWindowTheme(hWnd);
      if ( WindowTheme )
      {
        CAutoComplete::_DrawThemedGrip((CAutoComplete *)dwRefData, Paint.hdc, &Rect, WindowTheme, v14);
      }
      else
      {
        v17 = 0;
        if ( (*(_BYTE *)(dwRefData + 1324) & 1) != 0 )
        {
          v17 = SetMapMode(Paint.hdc, 8);
          SetWindowOrgEx(Paint.hdc, 0, 0, 0LL);
          SetWindowExtEx(Paint.hdc, 1, 1, 0LL);
          SetViewportOrgEx(Paint.hdc, 0, Rect.bottom - Rect.top, 0LL);
          SetViewportExtEx(Paint.hdc, 1, -1, 0LL);
        }
        CAutoComplete::_DrawGrip(v16, Paint.hdc, &Rect, v14);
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
  v11 = (__int64 (__fastcall *)(HWND, _QWORD, HDC, LPARAM))qword_1806FFC80;
  if ( qword_1806FFC80 == (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))-1LL )
  {
    GetProcFromComCtl32((FARPROC *)&qword_1806FFC80, (const CHAR *)0x19D);
    v11 = (__int64 (__fastcall *)(HWND, _QWORD, HDC, LPARAM))qword_1806FFC80;
  }
  if ( v11 )
    return v11(hWnd, uMsg, wParam, lParam);
  return v10;
}
