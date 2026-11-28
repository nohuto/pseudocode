/*
 * XREFs of ?GetClient@CMenuDeskBar@@WEE@AGJPAPAUIUnknown@@@Z @ 0x699B4BE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CMenuDeskBar::GetClient(int a1, struct IUnknown **a2)
{
  return CMenuDeskBar::GetClient((CMenuDeskBar *)(a1 - 68), a2);
}
