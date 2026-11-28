/*
 * XREFs of ?OnInput@CAppListTileElement@@UAEXPAUInputEvent@DirectUI@@@Z @ 0x102B51C0
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?OnInput@CCrossSlideGestureProvider@@UAGJPAVElement@DirectUI@@PAUInputEvent@3@@Z @ 0x102B6240 (-OnInput@CCrossSlideGestureProvider@@UAGJPAVElement@DirectUI@@PAUInputEvent@3@@Z.c)
 *     ?OnInput@CAppListTileRearrangeBehavior@@UAGJPAVElement@DirectUI@@PAUInputEvent@3@@Z @ 0x102B7930 (-OnInput@CAppListTileRearrangeBehavior@@UAGJPAVElement@DirectUI@@PAUInputEvent@3@@Z.c)
 */

void __thiscall CAppListTileElement::OnInput(CAppListTileElement *this, struct DirectUI::InputEvent *a2)
{
  CCrossSlideGestureProvider *v3; // eax
  char v4; // al
  int v5; // ecx
  CAppListTileRearrangeBehavior *v6; // eax

  v3 = (CCrossSlideGestureProvider *)*((_DWORD *)this + 68);
  if ( v3 )
    CCrossSlideGestureProvider::OnInput(v3, this, a2);
  v4 = *((_BYTE *)a2 + 4);
  if ( !v4 )
  {
    v5 = *((_DWORD *)this + 69);
    if ( v5 )
    {
      (*(void (__thiscall **)(_DWORD, int, CAppListTileElement *, struct DirectUI::InputEvent *))(*(_DWORD *)(v5 + 4)
                                                                                                + 44))(
        *(_DWORD *)(*(_DWORD *)(v5 + 4) + 44),
        v5 + 4,
        this,
        a2);
      v4 = *((_BYTE *)a2 + 4);
    }
    if ( !v4 )
    {
      v6 = (CAppListTileRearrangeBehavior *)*((_DWORD *)this + 70);
      if ( !v6 || (CAppListTileRearrangeBehavior::OnInput(v6, this, a2), !*((_BYTE *)a2 + 4)) )
        DirectUI::TouchButton::OnInput(this, a2);
    }
  }
}
