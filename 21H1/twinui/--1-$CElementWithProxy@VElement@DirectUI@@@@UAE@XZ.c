/*
 * XREFs of ??1?$CElementWithProxy@VElement@DirectUI@@@@UAE@XZ @ 0x1037CF7B
 * Callers:
 *     ??1FlowUIBase@@UAE@XZ @ 0x1037CFAA (--1FlowUIBase@@UAE@XZ.c)
 *     ??_E?$CElementWithProxy@VElement@DirectUI@@@@UAEPAXI@Z @ 0x1037D190 (--_E-$CElementWithProxy@VElement@DirectUI@@@@UAEPAXI@Z.c)
 *     ??1CShellItemThumbnailElement@@UAE@XZ @ 0x103E2268 (--1CShellItemThumbnailElement@@UAE@XZ.c)
 * Callees:
 *     ?Release@CSafeElementProxy@@QAEKXZ @ 0x102B55D3 (-Release@CSafeElementProxy@@QAEKXZ.c)
 */

void __thiscall CElementWithProxy<DirectUI::Element>::~CElementWithProxy<DirectUI::Element>(CSafeElementProxy **this)
{
  CSafeElementProxy *v2; // ecx

  v2 = this[34];
  *this = (CSafeElementProxy *)&CElementWithProxy<DirectUI::Element>::`vftable';
  if ( v2 )
  {
    CSafeElementProxy::Detach(v2);
    CSafeElementProxy::Release(this[34]);
  }
  DirectUI::Element::~Element((DirectUI::Element *)this);
}
