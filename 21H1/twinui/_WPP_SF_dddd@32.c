/*
 * XREFs of _WPP_SF_dddd@32 @ 0x102478B3
 * Callers:
 *     ?_UpdateViewPosition@CDevicePickerExperienceManager@@AAEXXZ @ 0x102476E5 (-_UpdateViewPosition@CDevicePickerExperienceManager@@AAEXXZ.c)
 * Callees:
 *     <none>
 */

ULONG __stdcall WPP_SF_dddd(TRACEHANDLE LoggerHandle, char a2, char a3, char a4, char a5)
{
  return _TraceMessage(
           LoggerHandle,
           0x2Bu,
           &WPP_a67dcd5ae81138d492bef7956d116ab5_Traceguids,
           0x1Cu,
           &a2,
           4,
           &a3,
           4,
           &a4,
           4,
           &a5,
           4,
           0);
}
