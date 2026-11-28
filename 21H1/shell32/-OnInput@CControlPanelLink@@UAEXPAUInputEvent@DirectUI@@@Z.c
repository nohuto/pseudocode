/*
 * XREFs of ?OnInput@CControlPanelLink@@UAEXPAUInputEvent@DirectUI@@@Z @ 0x69BEFFA0
 * Callers:
 *     <none>
 * Callees:
 *     ?_BeginDrag@CControlPanelLink@@AAEJXZ @ 0x69BF009B (-_BeginDrag@CControlPanelLink@@AAEJXZ.c)
 */

void __thiscall CControlPanelLink::OnInput(CControlPanelLink *this, POINT *a2)
{
  int v3; // eax
  int v4; // eax
  int SystemMetrics; // ebx
  int v6; // eax
  int v7; // [esp+Ch] [ebp-4h]

  v3 = *((_DWORD *)this + 35);
  if ( (v3 == 1 || v3 == 2) && !a2[1].y )
  {
    if ( a2[2].x == 2 )
    {
      *((_DWORD *)this + 60) = 0;
    }
    else if ( a2[2].x == 3 )
    {
      v4 = *((_DWORD *)this + 60);
      if ( v4 )
      {
        if ( v4 == 1 && !PtInRect((const RECT *)((char *)this + 244), a2[3]) )
        {
          *((_DWORD *)this + 60) = 2;
          CControlPanelLink::_BeginDrag(this);
        }
      }
      else
      {
        SystemMetrics = GetSystemMetrics(68);
        v6 = GetSystemMetrics(69);
        v7 = v6;
        if ( SystemMetrics < 4 )
        {
          v6 = 4;
          v7 = 4;
          SystemMetrics = 4;
        }
        SetRect(
          (LPRECT)((char *)this + 244),
          a2[3].x - SystemMetrics,
          a2[3].y - v7,
          a2[3].x + SystemMetrics,
          a2[3].y + v6);
        *((_DWORD *)this + 60) = 1;
      }
      LOBYTE(a2->y) = 1;
    }
    goto LABEL_18;
  }
  if ( a2[1].y != 1 || !*((_BYTE *)this + 232) || LOWORD(a2[3].x) != 32 )
LABEL_18:
    DirectUI::Button::OnInput(this, (struct DirectUI::InputEvent *)a2);
}
