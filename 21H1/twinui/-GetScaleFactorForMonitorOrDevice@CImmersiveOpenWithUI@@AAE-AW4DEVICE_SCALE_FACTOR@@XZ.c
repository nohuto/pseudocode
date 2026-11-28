/*
 * XREFs of ?GetScaleFactorForMonitorOrDevice@CImmersiveOpenWithUI@@AAE?AW4DEVICE_SCALE_FACTOR@@XZ @ 0x10285209
 * Callers:
 *     ?OnListenedPropertyChanged@CImmersiveOpenWithUI@@UAEXPAVElement@DirectUI@@PBUPropertyInfo@3@HPAVValue@3@2@Z @ 0x10286950 (-OnListenedPropertyChanged@CImmersiveOpenWithUI@@UAEXPAVElement@DirectUI@@PBUPropertyInfo@3@HPAV.c)
 *     ?_GetIcon@CImmersiveOpenWithUI@@AAEJPAUIAssocHandler@@PAPAUISharedBitmap@@@Z @ 0x10289FAF (-_GetIcon@CImmersiveOpenWithUI@@AAEJPAUIAssocHandler@@PAPAUISharedBitmap@@@Z.c)
 * Callees:
 *     <none>
 */

int __thiscall CImmersiveOpenWithUI::GetScaleFactorForMonitorOrDevice(CImmersiveOpenWithUI *this)
{
  HMONITOR v2; // eax
  int v4; // [esp+4h] [ebp-4h] BYREF

  v2 = 0;
  if ( (*((_BYTE *)this + 276) & 0x20) != 0 )
  {
    v2 = MonitorFromPoint(*((POINT *)this + 39), 2u);
  }
  else if ( *((_DWORD *)this + 8) )
  {
    v2 = MonitorFromWindow(*((HWND *)this + 8), 2u);
  }
  v4 = 100;
  if ( v2 && (int)GetScaleFactorForMonitor(v2, &v4) >= 0 )
    return v4;
  else
    return GetScaleFactorForDevice(*((_DWORD *)this + 70));
}
