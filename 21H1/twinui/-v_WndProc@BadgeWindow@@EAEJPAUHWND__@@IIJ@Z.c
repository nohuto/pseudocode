/*
 * XREFs of ?v_WndProc@BadgeWindow@@EAEJPAUHWND__@@IIJ@Z @ 0x1023BEC0
 * Callers:
 *     <none>
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ?EndDrag@BadgeWindow@@AAEXXZ @ 0x1023AF49 (-EndDrag@BadgeWindow@@AAEXXZ.c)
 *     ?OnForegroundLost@BadgeWindow@@AAEXXZ @ 0x1023B3BE (-OnForegroundLost@BadgeWindow@@AAEXXZ.c)
 *     ?OnGetObject@BadgeWindow@@AAEJIJPA_N@Z @ 0x1023B3E8 (-OnGetObject@BadgeWindow@@AAEJIJPA_N@Z.c)
 *     ?OnKeyDown@BadgeWindow@@AAEXI@Z @ 0x1023B477 (-OnKeyDown@BadgeWindow@@AAEXI@Z.c)
 *     ?OnKeyUp@BadgeWindow@@AAEXI@Z @ 0x1023B4AC (-OnKeyUp@BadgeWindow@@AAEXI@Z.c)
 *     ?OnLButtonUp@BadgeWindow@@AAEXXZ @ 0x1023B4E8 (-OnLButtonUp@BadgeWindow@@AAEXXZ.c)
 *     ?OnMouseLeave@BadgeWindow@@AAEXXZ @ 0x1023B551 (-OnMouseLeave@BadgeWindow@@AAEXXZ.c)
 *     ?OnMouseMove@BadgeWindow@@AAEXABUCPoint@Geometry@@@Z @ 0x1023B59D (-OnMouseMove@BadgeWindow@@AAEXABUCPoint@Geometry@@@Z.c)
 *     ?OnPaint@BadgeWindow@@AAEXPAUHDC__@@@Z @ 0x1023B6B4 (-OnPaint@BadgeWindow@@AAEXPAUHDC__@@@Z.c)
 */

int __thiscall BadgeWindow::v_WndProc(HWND *this, HWND a2, UINT Msg, HDC wParam, int wParam_4)
{
  int v5; // edx
  int Object; // ebx
  HWND v9; // [esp-4h] [ebp-6Ch]
  LPARAM v10; // [esp+0h] [ebp-68h]
  bool v11; // [esp+13h] [ebp-55h] BYREF
  int v12; // [esp+14h] [ebp-54h]
  HWND hWnd[2]; // [esp+18h] [ebp-50h] BYREF
  tagPAINTSTRUCT Paint; // [esp+20h] [ebp-48h] BYREF

  v5 = wParam_4;
  hWnd[0] = a2;
  Object = 0;
  v12 = wParam_4;
  v11 = 0;
  if ( Msg <= 0x100 )
  {
    switch ( Msg )
    {
      case 0x100u:
        BadgeWindow::OnKeyDown((BadgeWindow *)(this - 3), (unsigned int)wParam);
        break;
      case 6u:
        if ( wParam )
          return DefWindowProcW(hWnd[0], Msg, __PAIR64__(v5, (unsigned int)wParam), v10);
        BadgeWindow::OnForegroundLost((BadgeWindow *)(this - 3));
        break;
      case 0xFu:
        if ( wParam )
        {
          BadgeWindow::OnPaint(this - 3, wParam);
        }
        else
        {
          BeginPaint(this[1], &Paint);
          BadgeWindow::OnPaint(this - 3, Paint.hdc);
          EndPaint(this[1], &Paint);
        }
        return Object;
      case 0x10u:
        return Object;
      case 0x14u:
        return 1;
      case 0x21u:
        return 3;
      case 0x3Du:
        Object = BadgeWindow::OnGetObject((BadgeWindow *)(this - 3), (unsigned int)wParam, wParam_4, &v11);
        goto LABEL_31;
      default:
        return DefWindowProcW(hWnd[0], Msg, __PAIR64__(v5, (unsigned int)wParam), v10);
    }
LABEL_32:
    v5 = v12;
    return DefWindowProcW(hWnd[0], Msg, __PAIR64__(v5, (unsigned int)wParam), v10);
  }
  if ( Msg != 257 )
  {
    switch ( Msg )
    {
      case 0x200u:
        hWnd[0] = (HWND)(__int16)wParam_4;
        hWnd[1] = (HWND)SHIWORD(wParam_4);
        BadgeWindow::OnMouseMove((BadgeWindow *)(this - 3), (const struct Geometry::CPoint *)hWnd);
        return Object;
      case 0x201u:
        v9 = this[1];
        *((_BYTE *)this + 72) = 1;
        this[19] = (HWND)(__int16)wParam_4;
        this[20] = (HWND)SHIWORD(wParam_4);
        SetCapture(v9);
        return Object;
      case 0x202u:
        BadgeWindow::OnLButtonUp((BadgeWindow *)(this - 3));
        return Object;
      case 0x215u:
        if ( *((_BYTE *)this + 64) )
        {
          BadgeWindow::EndDrag((BadgeWindow *)(this - 3));
          *((_BYTE *)this + 72) = 0;
          this[19] = 0;
          this[20] = 0;
        }
        return Object;
      case 0x2A3u:
        BadgeWindow::OnMouseLeave((BadgeWindow *)(this - 3));
        return Object;
    }
    return DefWindowProcW(hWnd[0], Msg, __PAIR64__(v5, (unsigned int)wParam), v10);
  }
  BadgeWindow::OnKeyUp((BadgeWindow *)(this - 3), (unsigned int)wParam);
LABEL_31:
  if ( !v11 )
    goto LABEL_32;
  return Object;
}
