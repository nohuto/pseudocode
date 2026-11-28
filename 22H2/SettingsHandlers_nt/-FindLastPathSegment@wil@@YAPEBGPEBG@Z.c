/*
 * XREFs of ?FindLastPathSegment@wil@@YAPEBGPEBG@Z @ 0x180156F98
 * Callers:
 *     ?LogPenSettingsTelemetry@PenSettingsTelemetry@@SAXPEBGW4PenClickType@@AEAUPenSettingsCache@PenSettings@SystemSettings@@@Z @ 0x180156DBC (-LogPenSettingsTelemetry@PenSettingsTelemetry@@SAXPEBGW4PenClickType@@AEAUPenSettingsCache@PenSe.c)
 *     ?LogPenSettingsTelemetryLongPress@PenSettingsTelemetry@@SAXPEBGAEAUPenSettingsCache@PenSettings@SystemSettings@@@Z @ 0x180156EE4 (-LogPenSettingsTelemetryLongPress@PenSettingsTelemetry@@SAXPEBGAEAUPenSettingsCache@PenSettings@.c)
 *     ?_Initialize@RadialControllerCustomizedAppSetting@RadialControllerSettings@SystemSettings@@AEAAJAEBURadialControllerNotificationItem@23@@Z @ 0x18018A22C (-_Initialize@RadialControllerCustomizedAppSetting@RadialControllerSettings@SystemSettings@@AEAAJ.c)
 *     ?CreateInstance@RadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@SAJAEAURadialControllerNotificationItem@23@PEAPEAV123@@Z @ 0x18018BFA4 (-CreateInstance@RadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@SAJ.c)
 *     ?GetProperty@RadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18018C190 (-GetProperty@RadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@UEAAJP.c)
 *     ?InitializeWin32AppEntry@RadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@AEAAJV?$ComPtr@UIPropertyValue@Foundation@Windows@@@WRL@Microsoft@@@Z @ 0x18018CC48 (-InitializeWin32AppEntry@RadialControllerAvailableAppSetting@RadialControllerSettings@SystemSett.c)
 *     ?EnumAppWindowProc@RadialControllerSettings@SystemSettings@@YAHPEAUHWND__@@_J@Z @ 0x1801ACA00 (-EnumAppWindowProc@RadialControllerSettings@SystemSettings@@YAHPEAUHWND__@@_J@Z.c)
 * Callees:
 *     <none>
 */

const WCHAR *__fastcall wil::FindLastPathSegment(LPCWSTR lpStringSource, const unsigned __int16 *a2)
{
  __int64 v2; // rax
  __int64 v4; // rbx
  int StringOrdinal; // eax

  v2 = -1LL;
  do
    ++v2;
  while ( lpStringSource[v2] );
  v4 = v2;
  if ( v2 && lpStringSource[v4 - 1] == 92 )
    LODWORD(v2) = v2 - 1;
  StringOrdinal = FindStringOrdinal(0x800000u, lpStringSource, v2, (LPCWSTR)L"\\", 1, 1);
  if ( StringOrdinal == -1 )
    return &lpStringSource[v4];
  else
    return &lpStringSource[StringOrdinal + 1];
}
