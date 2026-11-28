/*
 * XREFs of ?GetConnectedMonitorCount@TabletModeController@@AAEIXZ @ 0x101025D7
 * Callers:
 *     ?ComputeTabletModeAvailability@TabletModeController@@AAE_NXZ @ 0x101025B5 (-ComputeTabletModeAvailability@TabletModeController@@AAE_NXZ.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     _memset @ 0x10127BEE (_memset.c)
 */

int __thiscall TabletModeController::GetConnectedMonitorCount(TabletModeController *this)
{
  int v1; // ecx
  DWORD v2; // esi
  BOOL i; // eax
  void *v5; // eax
  size_t v6; // [esp-4h] [ebp-364h]
  const char *v7; // [esp+4h] [ebp-35Ch]
  int v8; // [esp+8h] [ebp-358h]
  int v9; // [esp+Ch] [ebp-354h] BYREF
  _DISPLAY_DEVICEW DisplayDevice; // [esp+10h] [ebp-350h] BYREF

  v1 = *((_DWORD *)this + 27);
  v9 = 0;
  if ( v1 )
  {
    v5 = (void *)(*(int (__thiscall **)(_DWORD, int, int *))(*(_DWORD *)v1 + 16))(
                   *(_DWORD *)(*(_DWORD *)v1 + 16),
                   v1,
                   &v9);
    if ( (int)v5 < 0 )
      wil::details::in1diag3::_Log_Hr(
        (wil::details::in1diag3 *)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodecontroller.cpp",
        v5,
        HIDWORD(v6),
        v7,
        v8);
  }
  else
  {
    LODWORD(v6) = 836;
    DisplayDevice.cb = 840;
    memset(DisplayDevice.DeviceName, 0, v6);
    v2 = 0;
    for ( i = EnumDisplayDevicesW(0, 0, &DisplayDevice, 0); i; i = EnumDisplayDevicesW(0, v2, &DisplayDevice, 0) )
    {
      if ( (DisplayDevice.StateFlags & 1) != 0 && (DisplayDevice.StateFlags & 8) == 0 )
        ++v9;
      ++v2;
    }
  }
  return v9;
}
