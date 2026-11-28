/*
 * XREFs of ?GetOrientationPreferences@@YG?AUORIENTATION_PREFERENCES@@PBG@Z @ 0x100AB970
 * Callers:
 *     ?_ReconcileMonitor@CImmersiveMonitorManager@@AAEXQBU_DISPLAY_DEVICEW@@PBG_N@Z @ 0x100CE620 (-_ReconcileMonitor@CImmersiveMonitorManager@@AAEXQBU_DISPLAY_DEVICEW@@PBG_N@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     _memset @ 0x10127BEE (_memset.c)
 */

int *__fastcall GetOrientationPreferences(int *a1, const WCHAR *a2)
{
  DWORD dmPelsHeight; // edx
  DWORD dmPelsWidth; // ecx
  int v6; // ecx
  int v7; // eax
  size_t v9; // [esp-4h] [ebp-1CCh]
  size_t v10; // [esp-4h] [ebp-1CCh]
  int v11; // [esp-4h] [ebp-1CCh]
  DEVMODEW v12; // [esp+Ch] [ebp-1BCh] BYREF
  DEVMODEW DevMode; // [esp+E8h] [ebp-E0h] BYREF

  LODWORD(v9) = 220;
  memset(&DevMode, 0, v9);
  DevMode.dmSize = 220;
  if ( !EnumDisplaySettingsW(a2, 0xFFFFFFFF, &DevMode) )
    goto LABEL_9;
  LODWORD(v10) = 220;
  memset(&v12, 0, v10);
  v12.dmSize = 220;
  if ( EnumDisplaySettingsW(a2, 0xFFFFFFFD, &v12) )
  {
    dmPelsHeight = v12.dmPelsHeight;
    dmPelsWidth = v12.dmPelsWidth;
    goto LABEL_4;
  }
  if ( DevMode.dmDisplayOrientation )
  {
    if ( DevMode.dmDisplayOrientation == 1 )
    {
LABEL_14:
      dmPelsWidth = DevMode.dmPelsHeight;
      dmPelsHeight = DevMode.dmPelsWidth;
      goto LABEL_4;
    }
    if ( DevMode.dmDisplayOrientation != 2 )
    {
      if ( DevMode.dmDisplayOrientation == 3 )
        goto LABEL_14;
LABEL_9:
      *a1 = 0;
      a1[1] = 0;
      return a1;
    }
  }
  dmPelsWidth = DevMode.dmPelsWidth;
  dmPelsHeight = DevMode.dmPelsHeight;
LABEL_4:
  if ( dmPelsWidth >= dmPelsHeight )
  {
    v6 = 1;
    if ( !DevMode.dmDisplayOrientation )
      goto LABEL_6;
    if ( DevMode.dmDisplayOrientation == 1 )
    {
      v11 = 2;
      goto LABEL_27;
    }
    if ( DevMode.dmDisplayOrientation != 2 )
    {
      if ( DevMode.dmDisplayOrientation != 3 )
        goto LABEL_6;
      goto LABEL_19;
    }
LABEL_26:
    v11 = 4;
    goto LABEL_27;
  }
  v6 = 2;
  switch ( DevMode.dmDisplayOrientation )
  {
    case 0u:
      break;
    case 1u:
      goto LABEL_26;
    case 2u:
LABEL_19:
      v11 = 8;
LABEL_27:
      v7 = v11;
      goto LABEL_7;
    case 3u:
      v7 = 1;
      goto LABEL_7;
  }
LABEL_6:
  v7 = v6;
LABEL_7:
  *a1 = v7;
  a1[1] = v6;
  return a1;
}
