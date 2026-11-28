/*
 * XREFs of ?GetClient@CMenuDeskBar@@UAGJPAPAUIUnknown@@@Z @ 0x69CD16D0
 * Callers:
 *     ?GetClient@CMenuDeskBar@@WEE@AGJPAPAUIUnknown@@@Z @ 0x699B4BE0 (-GetClient@CMenuDeskBar@@WEE@AGJPAPAUIUnknown@@@Z.c)
 * Callees:
 *     <none>
 */

int __stdcall CMenuDeskBar::GetClient(CMenuDeskBar *this, struct IUnknown **a2)
{
  return CBaseBar::GetClient(this, a2);
}
