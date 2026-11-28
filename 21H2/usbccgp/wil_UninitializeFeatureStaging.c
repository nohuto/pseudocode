/*
 * XREFs of wil_UninitializeFeatureStaging @ 0x1C0022008
 * Callers:
 *     USBC_DriverUnload @ 0x1C002A590 (USBC_DriverUnload.c)
 * Callees:
 *     <none>
 */

NTSTATUS wil_UninitializeFeatureStaging()
{
  NTSTATUS result; // eax

  if ( *((_QWORD *)&WPP_MAIN_CB.Reserved + 1) )
  {
    result = RtlUnregisterFeatureConfigurationChangeNotification(*(&WPP_MAIN_CB.Reserved + 1));
    *((_QWORD *)&WPP_MAIN_CB.Reserved + 1) = 0LL;
  }
  return result;
}
