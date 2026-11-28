/*
 * XREFs of Ucx_ClassInitialize @ 0x1C0012D90
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x1C00130B0 (WPP_RECORDER_SF_.c)
 */

__int64 Ucx_ClassInitialize()
{
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      5,
      8,
      22,
      (__int64)&WPP_acce95b0e26c39e5afbd99eb9380da89_Traceguids);
  return 0LL;
}
