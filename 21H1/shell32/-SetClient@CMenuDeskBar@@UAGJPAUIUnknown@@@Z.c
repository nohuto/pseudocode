/*
 * XREFs of ?SetClient@CMenuDeskBar@@UAGJPAUIUnknown@@@Z @ 0x69CD1B30
 * Callers:
 *     ?SetClient@CMenuDeskBar@@WEE@AGJPAUIUnknown@@@Z @ 0x699B4D20 (-SetClient@CMenuDeskBar@@WEE@AGJPAUIUnknown@@@Z.c)
 * Callees:
 *     <none>
 */

int __stdcall CMenuDeskBar::SetClient(CMenuDeskBar *this, struct IUnknown *a2)
{
  return CBaseBar::SetClient(this, a2);
}
