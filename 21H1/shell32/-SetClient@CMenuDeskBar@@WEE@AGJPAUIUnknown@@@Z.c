/*
 * XREFs of ?SetClient@CMenuDeskBar@@WEE@AGJPAUIUnknown@@@Z @ 0x699B4D20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CMenuDeskBar::SetClient(int a1, struct IUnknown *a2)
{
  return CMenuDeskBar::SetClient((CMenuDeskBar *)(a1 - 68), a2);
}
