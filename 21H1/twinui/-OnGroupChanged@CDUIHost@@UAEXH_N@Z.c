/*
 * XREFs of ?OnGroupChanged@CDUIHost@@UAEXH_N@Z @ 0x103C0ED0
 * Callers:
 *     <none>
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ?GetShowingElementWidth@CTransportControlsElement@@QAEHXZ @ 0x103C40BD (-GetShowingElementWidth@CTransportControlsElement@@QAEHXZ.c)
 */

void __thiscall CDUIHost::OnGroupChanged(CDUIHost *this, int a2, bool a3)
{
  int v4; // ecx
  HWND v5; // eax
  int v6; // edi
  const struct tagPOINT *Location; // esi
  HWND Parent; // esi
  LONG v9; // eax
  LONG v10; // esi
  LONG v11; // edi
  HWND v12; // edi
  HMONITOR v13; // eax
  char v14; // cl
  LONG v15; // eax
  HWND left; // eax
  LONG v17; // eax
  LONG top; // esi
  int v19; // ecx
  int ShowingElementWidth; // eax
  CTransportControlsElement *v21; // ecx
  LONG WindowLongW; // [esp-Ch] [ebp-5Ch]
  struct DirectUI::Value *v23; // [esp+4h] [ebp-4Ch] BYREF
  struct DirectUI::Value *v24; // [esp+8h] [ebp-48h] BYREF
  const struct tagSIZE *Extent; // [esp+Ch] [ebp-44h]
  HWND hWnd; // [esp+10h] [ebp-40h]
  tagMONITORINFO mi; // [esp+14h] [ebp-3Ch] BYREF
  tagRECT rc; // [esp+3Ch] [ebp-14h] BYREF

  v4 = *((_DWORD *)this + 67);
  if ( v4
    && (v5 = DirectUI::NativeHWNDHost::GetHWND(*(DirectUI::NativeHWNDHost **)(v4 + 48)),
        (GetWindowLongW(v5, -20) & 0x400000) != 0) )
  {
    v6 = a2;
    if ( a3 && (a2 & 0x10000) != 0 )
    {
      Location = DirectUI::Element::GetLocation(this, &v24);
      Extent = DirectUI::Element::GetExtent(this, &v23);
      SetWindowPos(*((HWND *)this + 33), 0, Location->x, Location->y, Extent->cx, Extent->cy, 0x10u);
      if ( *((_BYTE *)this + 144) )
      {
        Parent = GetParent(*((HWND *)this + 33));
        hWnd = Parent;
        if ( Parent )
        {
          SetRectEmpty(&rc);
          WindowLongW = GetWindowLongW(Parent, -20);
          v9 = GetWindowLongW(Parent, -16);
          AdjustWindowRectEx(&rc, v9, 0, WindowLongW);
          v10 = rc.right - rc.left;
          v11 = rc.bottom - rc.top;
          GetWindowRect(hWnd, &rc);
          mi.cbSize = 40;
          rc.right = v10 + rc.left + Extent->cx;
          rc.bottom = Extent->cy + v11 + rc.top;
          memset(&mi.rcMonitor, 0, 0x24u);
          v12 = hWnd;
          v13 = MonitorFromWindow(hWnd, 2u);
          if ( GetMonitorInfoW(v13, &mi) )
          {
            v14 = *((_BYTE *)this + 145);
            if ( v14 )
            {
              v15 = (rc.left + mi.rcWork.right - mi.rcWork.left - rc.right) / 2;
              if ( v15 <= 0 )
                v15 = 0;
              left = (HWND)(mi.rcWork.left + v15);
            }
            else
            {
              left = (HWND)rc.left;
            }
            hWnd = left;
            if ( v14 )
            {
              v17 = (rc.top + mi.rcWork.bottom - mi.rcWork.top - rc.bottom) / 2;
              if ( v17 <= 0 )
                v17 = 0;
              top = v17 + mi.rcWork.top;
            }
            else
            {
              top = rc.top;
            }
            v19 = *((_DWORD *)this + 67);
            ShowingElementWidth = 0;
            if ( v19 )
            {
              v21 = *(CTransportControlsElement **)(v19 + 44);
              if ( v21 )
              {
                if ( *((_BYTE *)v21 + 41) )
                {
                  if ( *((_BYTE *)v21 + 40) )
                    ShowingElementWidth = -CTransportControlsElement::GetShowingElementWidth(v21);
                  else
                    ShowingElementWidth = CTransportControlsElement::GetShowingElementWidth(v21);
                }
              }
            }
            SetWindowPos(v12, 0, (int)hWnd + ShowingElementWidth, top, rc.right - rc.left, rc.bottom - rc.top, 0x214u);
          }
          v6 = a2;
        }
      }
      if ( v24 )
        DirectUI::Value::Release(v24);
      DirectUI::Value::Release(v23);
      v6 &= ~0x10000u;
    }
    DirectUI::Element::OnGroupChanged(this, v6, a3);
  }
  else
  {
    DirectUI::HWNDElement::OnGroupChanged(this, a2, a3);
  }
}
