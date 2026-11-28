/*
 * XREFs of ??_ECSharableItemSelectorFlyout@@MEAAPEAXI@Z @ 0x180390CA0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CSharableItemSelectorFlyout@@MEAA@XZ @ 0x180395738 (--1CSharableItemSelectorFlyout@@MEAA@XZ.c)
 */

CSharableItemSelectorFlyout *__fastcall CSharableItemSelectorFlyout::`vector deleting destructor'(
        CSharableItemSelectorFlyout *this,
        char a2)
{
  CSharableItemSelectorFlyout::~CSharableItemSelectorFlyout(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
