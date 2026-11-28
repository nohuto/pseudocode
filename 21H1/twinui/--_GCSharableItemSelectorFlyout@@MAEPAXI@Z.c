/*
 * XREFs of ??_GCSharableItemSelectorFlyout@@MAEPAXI@Z @ 0x1037D1C0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CSharableItemSelectorFlyout@@MAE@XZ @ 0x10380725 (--1CSharableItemSelectorFlyout@@MAE@XZ.c)
 */

CSharableItemSelectorFlyout *__thiscall CSharableItemSelectorFlyout::`scalar deleting destructor'(
        CSharableItemSelectorFlyout *this,
        char a2)
{
  CSharableItemSelectorFlyout::~CSharableItemSelectorFlyout(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
