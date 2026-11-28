/*
 * XREFs of ?s_GripperWndProc@CAutoComplete@@KGJPAUHWND__@@IIJIK@Z @ 0x698E0560
 * Callers:
 *     <none>
 * Callees:
 *     _RemoveWindowSubclass@12 @ 0x699553CE (_RemoveWindowSubclass@12.c)
 *     _DefSubclassProc@16 @ 0x699652D5 (_DefSubclassProc@16.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?_DrawGrip@CAutoComplete@@IBEHPAUHDC__@@PBUtagRECT@@H@Z @ 0x69BA1634 (-_DrawGrip@CAutoComplete@@IBEHPAUHDC__@@PBUtagRECT@@H@Z.c)
 *     ?_DrawThemedGrip@CAutoComplete@@IBEXPAUHDC__@@PBUtagRECT@@PAXH@Z @ 0x69BA182F (-_DrawThemedGrip@CAutoComplete@@IBEXPAUHDC__@@PBUtagRECT@@PAXH@Z.c)
 *     ??0CPrintClientStruct@@QAE@PAUHWND__@@I@Z @ 0x69CEC6D5 (--0CPrintClientStruct@@QAE@PAUHWND__@@I@Z.c)
 */

int __stdcall CAutoComplete::s_GripperWndProc(
        HWND hwnd,
        unsigned int a2,
        HWND hWnd,
        UINT uMsg,
        unsigned int a5,
        CAutoComplete *a6)
{
  BOOL v7; // ebx
  HTHEME WindowTheme; // eax
  CAutoComplete *v9; // ecx
  int v10; // esi
  __int128 v11; // [esp+0h] [ebp-78h]
  tagPAINTSTRUCT hdc; // [esp+10h] [ebp-68h] BYREF
  HWND v13; // [esp+50h] [ebp-28h]
  tagRECT Rect; // [esp+58h] [ebp-20h] BYREF
  int v15; // [esp+74h] [ebp-4h]

  if ( !a6 )
    return DefSubclassProc(hWnd, uMsg, v11, *((LPARAM *)&v11 + 1));
  if ( a2 == 2 )
  {
    RemoveWindowSubclass(0, (SUBCLASSPROC)v11, *(UINT_PTR *)((char *)&v11 + 4));
    return DefSubclassProc(hWnd, uMsg, v11, *((LPARAM *)&v11 + 1));
  }
  if ( a2 == 15 )
  {
LABEL_11:
    CPrintClientStruct::CPrintClientStruct(&hdc, hwnd, (HDC)hWnd);
    v15 = 0;
    v7 = *((_DWORD *)a6 + 295) && IsWindowVisible(*((HWND *)a6 + 295));
    GetClientRect(hwnd, &Rect);
    WindowTheme = GetWindowTheme(hwnd);
    if ( WindowTheme )
    {
      CAutoComplete::_DrawThemedGrip(a6, hdc.hdc, &Rect, WindowTheme, v7);
    }
    else
    {
      v10 = 0;
      if ( (*((_BYTE *)a6 + 1200) & 1) != 0 )
      {
        v10 = SetMapMode(hdc.hdc, 8);
        SetWindowOrgEx(hdc.hdc, 0, 0, 0);
        SetWindowExtEx(hdc.hdc, 1, 1, 0);
        SetViewportOrgEx(hdc.hdc, 0, Rect.bottom - Rect.top, 0);
        SetViewportExtEx(hdc.hdc, 1, -1, 0);
      }
      CAutoComplete::_DrawGrip(v9, hdc.hdc, &Rect, v7);
      if ( v10 )
      {
        SetViewportOrgEx(hdc.hdc, 0, 0, 0);
        SetViewportExtEx(hdc.hdc, 1, 1, 0);
        SetMapMode(hdc.hdc, v10);
      }
    }
    v15 = -1;
    if ( hdc.fRestore )
      EndPaint(v13, &hdc);
    return 1;
  }
  if ( a2 != 20 )
  {
    if ( a2 == 132 )
      return -1;
    if ( a2 != 792 )
      return DefSubclassProc(hWnd, uMsg, v11, *((LPARAM *)&v11 + 1));
    goto LABEL_11;
  }
  return 1;
}
