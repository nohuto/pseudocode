/*
 * XREFs of ?_FireClickDone@AnimatedTouchButton@@AAEXXZ @ 0x1037AB71
 * Callers:
 *     ?OnEvent@AnimatedTouchButton@@UAEXPAUEvent@DirectUI@@@Z @ 0x1037AA00 (-OnEvent@AnimatedTouchButton@@UAEXPAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     <none>
 */

void __thiscall AnimatedTouchButton::_FireClickDone(AnimatedTouchButton *this)
{
  _DWORD v1[5]; // [esp+4h] [ebp-14h] BYREF

  memset(&v1[2], 0, 12);
  v1[0] = this;
  v1[1] = &byte_1004575F;
  DirectUI::Element::FireEvent(this, (struct DirectUI::Event *)v1, 1, 0);
}
