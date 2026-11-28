/*
 * XREFs of ?SetInteractionHandler@BadgeWindow@@UAGXPAUIBadgeWindowInteractionHandler@@@Z @ 0x1023BB00
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$ComPtr@UID2D1DeviceContext@@@WRL@Microsoft@@QAEAAV012@PAUID2D1DeviceContext@@@Z @ 0x100D5E16 (--4-$ComPtr@UID2D1DeviceContext@@@WRL@Microsoft@@QAEAAV012@PAUID2D1DeviceContext@@@Z.c)
 */

void __stdcall BadgeWindow::SetInteractionHandler(BadgeWindow *this, struct IBadgeWindowInteractionHandler *a2)
{
  Microsoft::WRL::ComPtr<ID2D1DeviceContext>::operator=((int *)this + 5, (int)a2);
}
