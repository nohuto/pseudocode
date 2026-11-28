/*
 * XREFs of PciEvaluateDsdForProperty @ 0x1C0041F84
 * Callers:
 *     PciIommuBusInterface_GetDeviceProperties @ 0x1C0041E80 (PciIommuBusInterface_GetDeviceProperties.c)
 * Callees:
 *     WPP_RECORDER_SF_ssd @ 0x1C000676C (WPP_RECORDER_SF_ssd.c)
 *     __security_check_cookie @ 0x1C0011630 (__security_check_cookie.c)
 *     memmove @ 0x1C0012080 (memmove.c)
 *     memset @ 0x1C0012340 (memset.c)
 *     WPP_RECORDER_SF_ssddd @ 0x1C0026D30 (WPP_RECORDER_SF_ssddd.c)
 *     PciSendIoctl @ 0x1C00420F0 (PciSendIoctl.c)
 */

__int64 __fastcall PciEvaluateDsdForProperty(
        PDEVICE_OBJECT DeviceObject,
        __int64 a2,
        __int128 *a3,
        __int64 a4,
        void *Src,
        size_t Size,
        _DWORD *a7)
{
  __int128 v10; // xmm0
  __int64 v11; // rdx
  int v12; // ebx
  __int64 v13; // r8
  __int64 v14; // r9
  int v16; // [rsp+20h] [rbp-E0h]
  ULONG v17; // [rsp+28h] [rbp-D8h]
  _DWORD v18[48]; // [rsp+50h] [rbp-B0h] BYREF

  memset(v18, 0, sizeof(v18));
  v10 = *a3;
  v18[8] = 1214866753;
  *(_OWORD *)&v18[9] = v10;
  v18[13] = Size;
  memmove(&v18[14], Src, (unsigned int)Size);
  v12 = PciSendIoctl(DeviceObject, 0x32C038u, &v18[8], 0x9Bu, v18, 0x20u);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !BYTE5(WPP_MAIN_CB.Dpc.SystemArgument2) )
    WPP_RECORDER_SF_ssd(a2, v11, v13, v14, v16, v17, (const char *)Src);
  if ( v12 < 0 )
    return (unsigned int)v12;
  if ( v18[0] == 1114596673 && v18[2] == 1 && !LOWORD(v18[3]) )
  {
    *a7 = v18[4];
    return 0LL;
  }
  else
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !BYTE5(WPP_MAIN_CB.Dpc.SystemArgument2) )
      WPP_RECORDER_SF_ssddd(a2, v11, v13, v14, v16, v17, (const char *)Src);
    return 3221225473LL;
  }
}
