/*
 * XREFs of ?v_BaseWindowProc@CPropertyControlBase@@MAEJPAUHWND__@@IIJ@Z @ 0x69BE8730
 * Callers:
 *     ?v_BaseWindowProc@CCalendarControl@@EAEJPAUHWND__@@IIJ@Z @ 0x69A23270 (-v_BaseWindowProc@CCalendarControl@@EAEJPAUHWND__@@IIJ@Z.c)
 *     ?v_BaseWindowProc@CHyperlinkPropertyControl@@EAEJPAUHWND__@@IIJ@Z @ 0x69B0F4F0 (-v_BaseWindowProc@CHyperlinkPropertyControl@@EAEJPAUHWND__@@IIJ@Z.c)
 *     ?v_BaseWindowProc@CTextPropertyControl@@EAEJPAUHWND__@@IIJ@Z @ 0x69B0F570 (-v_BaseWindowProc@CTextPropertyControl@@EAEJPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_BaseDrawContent@CPropertyControlBase@@AAEJPAUHDC__@@PAUtagRECT@@HH@Z @ 0x698BC7D3 (-_BaseDrawContent@CPropertyControlBase@@AAEJPAUHDC__@@PAUtagRECT@@HH@Z.c)
 *     ?GetFont@CPropertyControlBase@@IAEPAUHFONT__@@PAU2@@Z @ 0x698BEB3C (-GetFont@CPropertyControlBase@@IAEPAUHFONT__@@PAU2@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?_DrawBorderAndAdjustRect@CPropertyControlBase@@AAEXPAUHDC__@@PAUtagRECT@@H@Z @ 0x69BE7AE0 (-_DrawBorderAndAdjustRect@CPropertyControlBase@@AAEXPAUHDC__@@PAUtagRECT@@H@Z.c)
 *     ?_EnsureCheckMouseTrackingTimer@CPropertyControlBase@@AAEXPAUHWND__@@@Z @ 0x69BE7C90 (-_EnsureCheckMouseTrackingTimer@CPropertyControlBase@@AAEXPAUHWND__@@@Z.c)
 *     ?_OnBaseKeyDown@CPropertyControlBase@@AAEJPAUHWND__@@IIJ@Z @ 0x69BE7FA3 (-_OnBaseKeyDown@CPropertyControlBase@@AAEJPAUHWND__@@IIJ@Z.c)
 *     ?_OnBaseKillFocus@CPropertyControlBase@@AAEXPAUHWND__@@0@Z @ 0x69BE800F (-_OnBaseKillFocus@CPropertyControlBase@@AAEXPAUHWND__@@0@Z.c)
 *     ?_OnBaseMouseLeave@CPropertyControlBase@@AAEXPAUHWND__@@@Z @ 0x69BE806F (-_OnBaseMouseLeave@CPropertyControlBase@@AAEXPAUHWND__@@@Z.c)
 *     ?_OnBaseMouseMove@CPropertyControlBase@@AAEXPAUHWND__@@HHI@Z @ 0x69BE808F (-_OnBaseMouseMove@CPropertyControlBase@@AAEXPAUHWND__@@HHI@Z.c)
 *     ?_OnBaseNotify@CPropertyControlBase@@AAEJPAUHWND__@@HPAUtagNMHDR@@PAH@Z @ 0x69BE8104 (-_OnBaseNotify@CPropertyControlBase@@AAEJPAUHWND__@@HPAUtagNMHDR@@PAH@Z.c)
 *     ?_OnBaseSetFocus@CPropertyControlBase@@AAEXPAUHWND__@@0@Z @ 0x69BE82BD (-_OnBaseSetFocus@CPropertyControlBase@@AAEXPAUHWND__@@0@Z.c)
 *     ?_OnBaseSettingChange@CPropertyControlBase@@AAEXPAUHWND__@@IJ@Z @ 0x69BE8306 (-_OnBaseSettingChange@CPropertyControlBase@@AAEXPAUHWND__@@IJ@Z.c)
 *     ?_OnBaseSize@CPropertyControlBase@@AAEXPAUHWND__@@IHH@Z @ 0x69BE8347 (-_OnBaseSize@CPropertyControlBase@@AAEXPAUHWND__@@IHH@Z.c)
 *     ?_OnBaseThemeChanged@CPropertyControlBase@@AAEXPAUHWND__@@@Z @ 0x69BE83C1 (-_OnBaseThemeChanged@CPropertyControlBase@@AAEXPAUHWND__@@@Z.c)
 *     ?_OnTimer@CPropertyControlBase@@AAEXPAUHWND__@@IJ@Z @ 0x69BE840E (-_OnTimer@CPropertyControlBase@@AAEXPAUHWND__@@IJ@Z.c)
 *     ?_SetDesiredState@CPropertyControlBase@@AAEXHH@Z @ 0x69BE8480 (-_SetDesiredState@CPropertyControlBase@@AAEXHH@Z.c)
 *     ??0CPrintClientStruct@@QAE@PAUHWND__@@I@Z @ 0x69CEC6D5 (--0CPrintClientStruct@@QAE@PAUHWND__@@I@Z.c)
 */

int __thiscall CPropertyControlBase::v_BaseWindowProc(
        CPropertyControlBase *this,
        HWND hWnd,
        UINT Msg,
        HWND wParam,
        struct tagNMHDR *wParam_4)
{
  int v6; // esi
  int result; // eax
  int v8; // eax
  unsigned int v9; // eax
  struct tagNMHDR *v10; // eax
  HBRUSH SysColorBrush; // eax
  int v12; // [esp-Ch] [ebp-90h]
  int v13; // [esp-8h] [ebp-8Ch]
  WPARAM v14; // [esp-8h] [ebp-8Ch]
  unsigned int v15; // [esp-4h] [ebp-88h]
  LPARAM v16; // [esp+0h] [ebp-84h]
  int v17; // [esp+18h] [ebp-6Ch] BYREF
  struct tagNMHDR *v18; // [esp+1Ch] [ebp-68h]
  tagPAINTSTRUCT hdc; // [esp+20h] [ebp-64h] BYREF
  HWND v20; // [esp+60h] [ebp-24h]
  tagRECT Rect; // [esp+64h] [ebp-20h] BYREF
  int v22; // [esp+80h] [ebp-4h]

  v18 = wParam_4;
  v17 = 0;
  if ( Msg > 0x31 )
  {
    if ( Msg > 0x200 )
    {
      if ( Msg == 513 )
      {
        GetClientRect(hWnd, &Rect);
        if ( (*((_BYTE *)this + 80) & 2) == 0 )
          CPropertyControlBase::_SetDesiredState(this, 0xEu, 14);
        return 0;
      }
      if ( Msg != 675 )
      {
        if ( Msg != 792 )
        {
          if ( Msg == 794 )
            CPropertyControlBase::_OnBaseThemeChanged((HTHEME *)this, hWnd);
          goto LABEL_61;
        }
        goto LABEL_51;
      }
      CPropertyControlBase::_OnBaseMouseLeave(this, 0);
      v6 = 0;
      result = 0;
    }
    else
    {
      switch ( Msg )
      {
        case 0x200u:
          CPropertyControlBase::_OnBaseMouseMove(this, hWnd, v12, v13, v15);
          return 0;
        case 0x3Du:
          if ( !*((_DWORD *)this + 16) )
          {
            v10 = v18;
            if ( v18 == (struct tagNMHDR *)-4 )
            {
              HIDWORD(v14) = this != 0 ? (char *)this + 8 : 0;
              LODWORD(v14) = wParam;
              return LresultFromObject(&IID_IAccessible, v14, (LPUNKNOWN)v16);
            }
            return DefWindowProcW(hWnd, Msg, __PAIR64__((unsigned int)v10, (unsigned int)wParam), v16);
          }
LABEL_61:
          v10 = v18;
          return DefWindowProcW(hWnd, Msg, __PAIR64__((unsigned int)v10, (unsigned int)wParam), v16);
        case 0x47u:
          CPropertyControlBase::_EnsureCheckMouseTrackingTimer(this, hWnd);
          goto LABEL_61;
      }
      if ( Msg != 78 )
      {
        if ( Msg == 256 )
          return CPropertyControlBase::_OnBaseKeyDown(
                   this,
                   hWnd,
                   0x100u,
                   __PAIR64__((unsigned int)v18, (unsigned int)wParam));
        if ( Msg == 275 )
          CPropertyControlBase::_OnTimer(this, hWnd, (unsigned int)wParam, 0);
        goto LABEL_61;
      }
      result = CPropertyControlBase::_OnBaseNotify(this, 0, 0, v18, &v17);
      v6 = v17;
    }
LABEL_60:
    if ( v6 )
      return result;
    goto LABEL_61;
  }
  if ( Msg == 49 )
    return (int)CPropertyControlBase::GetFont(this, 0);
  if ( Msg > 0xF )
  {
    switch ( Msg )
    {
      case 0x14u:
        return 1;
      case 0x18u:
        v8 = *((_DWORD *)this + 20);
        if ( wParam )
          v9 = v8 | 1;
        else
          v9 = v8 & 0xFFFFFFFE;
        *((_DWORD *)this + 20) = v9;
        return 0;
      case 0x1Au:
        CPropertyControlBase::_OnBaseSettingChange((HGDIOBJ *)this, hWnd, (char)wParam, 0);
        goto LABEL_61;
    }
    if ( Msg != 32 )
    {
      if ( Msg == 48 )
        (*(void (__thiscall **)(_DWORD, char *, HWND))(*((_DWORD *)this + 8) + 24))(
          *(_DWORD *)(*((_DWORD *)this + 8) + 24),
          (char *)this + 32,
          wParam);
      goto LABEL_61;
    }
    if ( wParam == hWnd )
      v6 = (*(int (__thiscall **)(CPropertyControlBase *))(*(_DWORD *)this + 84))(this);
    else
      v6 = 0;
    result = 1;
    goto LABEL_60;
  }
  switch ( Msg )
  {
    case 0xFu:
LABEL_51:
      GetClientRect(hWnd, &Rect);
      CPrintClientStruct::CPrintClientStruct(&hdc, hWnd, (HDC)wParam);
      v22 = 0;
      if ( DrawThemeParentBackground(hWnd, hdc.hdc, &hdc.rcPaint) )
      {
        SysColorBrush = GetSysColorBrush(5);
        FillRect(hdc.hdc, &Rect, SysColorBrush);
      }
      if ( (*((_BYTE *)this + 80) & 4) == 0 )
      {
        CPropertyControlBase::_DrawBorderAndAdjustRect(this, hdc.hdc, &Rect, *((_DWORD *)this + 30));
        if ( !*((_DWORD *)this + 16) )
          CPropertyControlBase::_BaseDrawContent(this, hdc.hdc, &Rect, *((void **)this + 30), 0);
      }
      v22 = -1;
      if ( hdc.fRestore )
        EndPaint(v20, &hdc);
      return 1;
    case 1u:
      SetWindowTheme(hWnd, *((LPCWSTR *)this + 25), *((LPCWSTR *)this + 26));
      return 0;
    case 2u:
      SetWindowLongW(hWnd, 0, 0);
      *((_DWORD *)this + 15) = 0;
      goto LABEL_61;
    case 5u:
      CPropertyControlBase::_OnBaseSize(this, 0, (unsigned int)wParam, 0, 0);
      return 0;
    case 7u:
      CPropertyControlBase::_OnBaseSetFocus(this, hWnd, wParam);
      return 0;
  }
  if ( Msg != 8 )
    goto LABEL_61;
  CPropertyControlBase::_OnBaseKillFocus(this, hWnd, wParam);
  return 0;
}
