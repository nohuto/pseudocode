/*
 * XREFs of ?GetConnectedMonitorCount@TabletModeController@@AEAAIXZ @ 0x18002161C
 * Callers:
 *     ?ComputeTabletModeAvailability@TabletModeController@@AEAA_NXZ @ 0x1800215E8 (-ComputeTabletModeAvailability@TabletModeController@@AEAA_NXZ.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180026194 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800B8820 (__security_check_cookie.c)
 *     memset_0 @ 0x1800BA8F1 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800E7C20 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall TabletModeController::GetConnectedMonitorCount(TabletModeController *this)
{
  __int64 v1; // rcx
  DWORD v2; // ebx
  DWORD i; // edx
  int v5; // eax
  unsigned int v6[4]; // [rsp+20h] [rbp-378h] BYREF
  _DISPLAY_DEVICEW DisplayDevice; // [rsp+30h] [rbp-368h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+398h] [rbp+0h]

  v6[0] = 0;
  v1 = *((_QWORD *)this + 25);
  if ( v1 )
  {
    v5 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v1 + 32LL))(v1, v6);
    if ( v5 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x345,
        (unsigned int)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodecontroller.cpp",
        (const char *)(unsigned int)v5,
        v6[0]);
  }
  else
  {
    DisplayDevice.cb = 840;
    memset_0(DisplayDevice.DeviceName, 0, 0x344uLL);
    v2 = 0;
    for ( i = 0; EnumDisplayDevicesW(0LL, i, &DisplayDevice, 0); i = v2 )
    {
      if ( (DisplayDevice.StateFlags & 1) != 0 && (DisplayDevice.StateFlags & 8) == 0 )
        ++v6[0];
      ++v2;
    }
  }
  return v6[0];
}
