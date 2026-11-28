/*
 * XREFs of HidpGetMsGenreDescriptor @ 0x1C001A798
 * Callers:
 *     HidpIrpMajorDeviceControl @ 0x1C00068F0 (HidpIrpMajorDeviceControl.c)
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x1C0016880 (WPP_RECORDER_SF_.c)
 *     HidpCallDriverAsynchronous @ 0x1C0017774 (HidpCallDriverAsynchronous.c)
 */

__int64 __fastcall HidpGetMsGenreDescriptor(__int64 *a1, ULONG_PTR a2)
{
  ULONG_PTR v2; // rbx
  __int64 v4; // rcx
  int v5; // edx
  unsigned int v6; // ebx

  v2 = a2;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(a2) = 5;
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      a2,
      8,
      19,
      (__int64)&WPP_8c639fca7fcf3a46c12aec4dedea6330_Traceguids);
  }
  v4 = *(_QWORD *)(v2 + 184);
  *(_BYTE *)(v4 - 72) = 15;
  *(_DWORD *)(v4 - 48) = 721382;
  *(_DWORD *)(v4 - 64) = *(_DWORD *)(v4 + 8);
  v6 = HidpCallDriverAsynchronous(*a1, v2);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(v5) = 5;
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      v5,
      8,
      20,
      (__int64)&WPP_8c639fca7fcf3a46c12aec4dedea6330_Traceguids);
  }
  return v6;
}
