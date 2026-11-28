/*
 * XREFs of McGenEventRegister_EtwRegister @ 0x1C00331FC
 * Callers:
 *     DriverEntry @ 0x1C0297A80 (DriverEntry.c)
 * Callees:
 *     <none>
 */

NTSTATUS McGenEventRegister_EtwRegister()
{
  NTSTATUS result; // eax

  result = 0;
  if ( !NtfsGeneralEventProvider_Context )
    return EtwRegister(
             &NtfsGeneralEventProvider,
             McGenControlCallbackV2,
             &NtfsGeneralEventProvider_Context,
             &NtfsGeneralEventProvider_Context);
  return result;
}
