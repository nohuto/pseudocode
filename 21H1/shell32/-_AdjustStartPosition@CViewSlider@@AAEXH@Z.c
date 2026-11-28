/*
 * XREFs of ?_AdjustStartPosition@CViewSlider@@AAEXH@Z @ 0x69BAE560
 * Callers:
 *     ?_OnCreate@CViewSlider@@AAEJPAUHWND__@@@Z @ 0x69BAEB8D (-_OnCreate@CViewSlider@@AAEJPAUHWND__@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _PositionWindowWithinDesktopBasedOnPt@12 @ 0x69CB069A (_PositionWindowWithinDesktopBasedOnPt@12.c)
 */

void __thiscall CViewSlider::_AdjustStartPosition(CViewSlider *this, int a2)
{
  int v3; // esi
  int v4; // esi
  __int64 v5; // rax
  int v6; // edi
  __int64 v7; // rax
  WPARAM v8; // [esp-8h] [ebp-3Ch]
  WPARAM v9; // [esp-8h] [ebp-3Ch]
  LPARAM v10; // [esp+0h] [ebp-34h]
  int v11; // [esp+10h] [ebp-24h]
  int v12; // [esp+14h] [ebp-20h] BYREF
  int v13; // [esp+18h] [ebp-1Ch]
  int v14; // [esp+1Ch] [ebp-18h]
  int v15; // [esp+20h] [ebp-14h]
  tagPOINT Point; // [esp+24h] [ebp-10h] BYREF

  if ( GetCursorPos(&Point) && PtInRect((const RECT *)((char *)this + 12), Point) )
  {
    v12 = 0;
    v13 = 0;
    v14 = 0;
    v15 = 0;
    HIDWORD(v8) = &v12;
    LODWORD(v8) = 0;
    SendMessageW(*((HWND *)this + 9), 0x419u, v8, v10);
    v3 = g_nStartX + (v12 + v14) / 2;
    if ( (GetWindowLongW(*((HWND *)this + 8), -20) & 0x400000) != 0 )
      v3 = a2 - v3;
    SetWindowPos(
      *((HWND *)this + 8),
      HWND_MESSAGE|0x2,
      Point.x - v3,
      Point.y - (v13 + v15) / 2 - g_nSliderTop.unused,
      0,
      0,
      1u);
  }
  else
  {
    v12 = 0;
    v13 = 0;
    v14 = 0;
    v15 = 0;
    HIDWORD(v9) = &v12;
    LODWORD(v9) = 0;
    SendMessageW(*((HWND *)this + 9), 0x419u, v9, v10);
    v4 = g_nStartX + (v12 + v14) / 2;
    v11 = v4;
    if ( (GetWindowLongW(*((HWND *)this + 8), -20) & 0x400000) != 0 )
      v11 = a2 - v4;
    v5 = *((_DWORD *)this + 3) + *((_DWORD *)this + 5);
    v6 = v5 - HIDWORD(v5);
    v7 = *((_DWORD *)this + 4) + *((_DWORD *)this + 6);
    Point.y = ((int)v7 - HIDWORD(v7)) >> 1;
    Point.x = v6 >> 1;
    SetWindowPos(
      *((HWND *)this + 8),
      HWND_MESSAGE|0x2,
      (v6 >> 1) - v11,
      Point.y - (v15 + v13) / 2 - g_nSliderTop.unused,
      0,
      0,
      1u);
  }
  PositionWindowWithinDesktopBasedOnPt(*((HWND *)this + 8), Point.x, Point.y);
}
