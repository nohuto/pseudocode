/*
 * XREFs of ?ControlLost@CompactOverlayPositioner@@UAGXPAUIObjectArray@@W4SHELL_POSITIONER_TYPE@@PAPAUIUnknown@@@Z @ 0x101EB440
 * Callers:
 *     <none>
 * Callees:
 *     ?ControlLostHelper@CompactOverlayPositioner@@AAEJPAUIObjectArray@@@Z @ 0x101EB457 (-ControlLostHelper@CompactOverlayPositioner@@AAEJPAUIObjectArray@@@Z.c)
 */

int __stdcall CompactOverlayPositioner::ControlLost(int a1, struct IObjectArray *a2, int a3, int a4)
{
  return CompactOverlayPositioner::ControlLostHelper((CompactOverlayPositioner *)(a1 - 48), a2);
}
