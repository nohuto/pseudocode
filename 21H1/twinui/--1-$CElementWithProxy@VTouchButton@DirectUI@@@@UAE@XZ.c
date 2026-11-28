/*
 * XREFs of ??1?$CElementWithProxy@VTouchButton@DirectUI@@@@UAE@XZ @ 0x102B4814
 * Callers:
 *     ??1CAppListTileElement@@EAE@XZ @ 0x102B4843 (--1CAppListTileElement@@EAE@XZ.c)
 *     ??_G?$CElementWithProxy@VTouchButton@DirectUI@@@@UAEPAXI@Z @ 0x102B4920 (--_G-$CElementWithProxy@VTouchButton@DirectUI@@@@UAEPAXI@Z.c)
 * Callees:
 *     ?Release@CSafeElementProxy@@QAEKXZ @ 0x102B55D3 (-Release@CSafeElementProxy@@QAEKXZ.c)
 */

void __thiscall CElementWithProxy<DirectUI::TouchButton>::~CElementWithProxy<DirectUI::TouchButton>(
        CSafeElementProxy **this)
{
  CSafeElementProxy *v2; // ecx

  v2 = this[65];
  *this = (CSafeElementProxy *)&CElementWithProxy<DirectUI::TouchButton>::`vftable';
  if ( v2 )
  {
    CSafeElementProxy::Detach(v2);
    CSafeElementProxy::Release(this[65]);
  }
  DirectUI::TouchButton::~TouchButton((DirectUI::TouchButton *)this);
}
