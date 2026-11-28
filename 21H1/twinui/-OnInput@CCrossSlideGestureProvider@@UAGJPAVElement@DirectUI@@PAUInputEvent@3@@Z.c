/*
 * XREFs of ?OnInput@CCrossSlideGestureProvider@@UAGJPAVElement@DirectUI@@PAUInputEvent@3@@Z @ 0x102B6240
 * Callers:
 *     ?OnInput@CAppListTileElement@@UAEXPAUInputEvent@DirectUI@@@Z @ 0x102B51C0 (-OnInput@CAppListTileElement@@UAEXPAUInputEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?_HandlePointerInput@CCrossSlideGestureProvider@@AAEJPAUPointerEvent@DirectUI@@@Z @ 0x102B6860 (-_HandlePointerInput@CCrossSlideGestureProvider@@AAEJPAUPointerEvent@DirectUI@@@Z.c)
 */

int __stdcall CCrossSlideGestureProvider::OnInput(
        CCrossSlideGestureProvider *this,
        struct DirectUI::Element *a2,
        struct DirectUI::InputEvent *a3)
{
  if ( *((_DWORD *)a3 + 2) <= 1u && *((_DWORD *)a3 + 3) == 3 )
    CCrossSlideGestureProvider::_HandlePointerInput(this, a3);
  return 0;
}
