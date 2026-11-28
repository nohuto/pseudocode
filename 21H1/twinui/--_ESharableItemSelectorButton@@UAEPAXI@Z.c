/*
 * XREFs of ??_ESharableItemSelectorButton@@UAEPAXI@Z @ 0x10377570
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

SharableItemSelectorButton *__thiscall SharableItemSelectorButton::`vector deleting destructor'(
        SharableItemSelectorButton *this,
        char a2)
{
  DirectUI::TouchButton::~TouchButton(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
