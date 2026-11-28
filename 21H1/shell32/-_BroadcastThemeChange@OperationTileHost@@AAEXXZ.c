/*
 * XREFs of ?_BroadcastThemeChange@OperationTileHost@@AAEXXZ @ 0x69B22682
 * Callers:
 *     ?OnEvent@OperationTileHost@@UAEXPAUEvent@DirectUI@@@Z @ 0x69B1EF00 (-OnEvent@OperationTileHost@@UAEXPAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall OperationTileHost::_BroadcastThemeChange(OperationTileHost *this)
{
  _BYTE v2[4]; // [esp+4h] [ebp-1Ch] BYREF
  _BYTE v3[4]; // [esp+8h] [ebp-18h] BYREF
  int v4; // [esp+Ch] [ebp-14h]
  int v5; // [esp+14h] [ebp-Ch]

  v4 = *(_DWORD *)DirectUI::HWNDElement::ThemeChange(v2);
  v5 = 4;
  DirectUI::Element::BroadcastEvent(this, (struct DirectUI::Event *)v3);
}
