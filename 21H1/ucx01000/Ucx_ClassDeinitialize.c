/*
 * XREFs of Ucx_ClassDeinitialize @ 0x1C0012D40
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x1C00130B0 (WPP_RECORDER_SF_.c)
 */

_UNKNOWN **Ucx_ClassDeinitialize()
{
  _UNKNOWN **result; // rax

  result = &WPP_RECORDER_INITIALIZED;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
      return (_UNKNOWN **)WPP_RECORDER_SF_(
                            WPP_GLOBAL_Control->DeviceExtension,
                            5,
                            8,
                            23,
                            (__int64)&WPP_acce95b0e26c39e5afbd99eb9380da89_Traceguids);
  }
  return result;
}
