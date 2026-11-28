/*
 * XREFs of ?FlyoutPlacementFromDockLocation@@YG?AW4FLYOUT_PLACEMENT@@ABW4LSAM_DOCK_LOCATION@@@Z @ 0x102B06CC
 * Callers:
 *     ?_CreatePopupWindow@CLockScreenApplicationFlyout@@AAEJPAVElement@DirectUI@@PAPAUIPopupWindow@@@Z @ 0x102B12B0 (-_CreatePopupWindow@CLockScreenApplicationFlyout@@AAEJPAVElement@DirectUI@@PAPAUIPopupWindow@@@Z.c)
 * Callees:
 *     <none>
 */

int __thiscall FlyoutPlacementFromDockLocation(_DWORD *this)
{
  int v1; // edx

  v1 = 1;
  if ( *this != 1 )
  {
    switch ( *this )
    {
      case 2:
        return 2;
      case 3:
        return 3;
      case 4:
        return 4;
    }
  }
  return v1;
}
