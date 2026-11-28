/*
 * XREFs of ?OnEvent@AnimatedTouchButton@@UAEXPAUEvent@DirectUI@@@Z @ 0x1037AA00
 * Callers:
 *     ?OnEvent@ProgressTile@@UAEXPAUEvent@DirectUI@@@Z @ 0x1037B140 (-OnEvent@ProgressTile@@UAEXPAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     ??8@YG_NABVUID@@ABQ6G?AV0@XZ@Z @ 0x101A9B9B (--8@YG_NABVUID@@ABQ6G-AV0@XZ@Z.c)
 *     ?_FireClickDone@AnimatedTouchButton@@AAEXXZ @ 0x1037AB71 (-_FireClickDone@AnimatedTouchButton@@AAEXXZ.c)
 */

void __thiscall AnimatedTouchButton::OnEvent(AnimatedTouchButton *this, struct DirectUI::Event *a2)
{
  int v3; // [esp+Ch] [ebp-4h] BYREF

  v3 = DirectUI::PVLAnimation::TriggeredAnimationComplete;
  if ( operator==((_DWORD *)a2 + 1, &v3) && *((_BYTE *)this + 260) )
  {
    if ( *((_DWORD *)a2 + 6) == *((_DWORD *)this + 64) )
    {
      *((_DWORD *)this + 64) = 0;
      AnimatedTouchButton::_FireClickDone(this);
      *((_BYTE *)this + 260) = 0;
      *((_BYTE *)a2 + 8) = 1;
    }
  }
  else
  {
    v3 = DirectUI::TouchButton::Click;
    if ( operator==((_DWORD *)a2 + 1, &v3) && *(AnimatedTouchButton **)a2 == this )
    {
      *((_BYTE *)this + 260) = 1;
      *((_BYTE *)a2 + 8) = 1;
      if ( *((_BYTE *)this + 261) )
        *((_BYTE *)this + 261) = 0;
      else
        AnimatedTouchButton::_FireClickDone(this);
    }
  }
  if ( !*((_BYTE *)a2 + 8) )
    DirectUI::TouchButton::OnEvent(this, a2);
}
