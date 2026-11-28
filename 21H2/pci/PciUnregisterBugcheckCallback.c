/*
 * XREFs of PciUnregisterBugcheckCallback @ 0x1C001D270
 * Callers:
 *     PciDriverUnload @ 0x1C0067A90 (PciDriverUnload.c)
 *     DriverEntry @ 0x1C007075C (DriverEntry.c)
 * Callees:
 *     <none>
 */

void PciUnregisterBugcheckCallback()
{
  if ( WPP_MAIN_CB.DeviceQueue.1 )
  {
    KeDeregisterBugCheckReasonCallback(*(PKBUGCHECK_REASON_CALLBACK_RECORD *)&WPP_MAIN_CB.DeviceQueue.32);
    ExFreePoolWithTag(*(PVOID *)&WPP_MAIN_CB.DeviceQueue.32, 0x42696350u);
    WPP_MAIN_CB.DeviceQueue.1 = 0LL;
  }
}
