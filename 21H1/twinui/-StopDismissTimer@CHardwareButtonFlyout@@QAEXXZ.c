/*
 * XREFs of ?StopDismissTimer@CHardwareButtonFlyout@@QAEXXZ @ 0x103C24AE
 * Callers:
 *     ?OnListenedPropertyChanged@CHardwareButtonFlyout@@UAEXPAVElement@DirectUI@@PBUPropertyInfo@3@HPAVValue@3@2@Z @ 0x103C1140 (-OnListenedPropertyChanged@CHardwareButtonFlyout@@UAEXPAVElement@DirectUI@@PBUPropertyInfo@3@HPA.c)
 *     ?StartDismissTimer@CHardwareButtonFlyout@@QAEXXZ @ 0x103C2477 (-StartDismissTimer@CHardwareButtonFlyout@@QAEXXZ.c)
 * Callees:
 *     ?ChangeWindowPosition@CHardwareButtonFlyout@@QAEXXZ @ 0x103C02D0 (-ChangeWindowPosition@CHardwareButtonFlyout@@QAEXXZ.c)
 */

void __thiscall CHardwareButtonFlyout::StopDismissTimer(HWND *this)
{
  UINT_PTR v2; // [esp-4h] [ebp-8h]
  UINT_PTR v3; // [esp-4h] [ebp-8h]

  CHardwareButtonFlyout::ChangeWindowPosition((CHardwareButtonFlyout *)this);
  ShowWindow(this[14], 8);
  RedrawWindow(this[14], 0, 0, 0x100u);
  SetLayeredWindowAttributes(this[14], 0, 0xFFu, 2u);
  LODWORD(v2) = 101;
  KillTimer(this[15], v2);
  LODWORD(v3) = 100;
  KillTimer(this[15], v3);
}
