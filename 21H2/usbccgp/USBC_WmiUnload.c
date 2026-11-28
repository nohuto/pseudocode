/*
 * XREFs of USBC_WmiUnload @ 0x1C002CB94
 * Callers:
 *     USBC_DriverUnload @ 0x1C002A590 (USBC_DriverUnload.c)
 *     DriverEntry @ 0x1C002F1EC (DriverEntry.c)
 * Callees:
 *     <none>
 */

void USBC_WmiUnload()
{
  if ( P )
  {
    ExFreePoolWithTag(P, 0x43627355u);
    P = 0LL;
  }
  LOBYTE(WPP_MAIN_CB.SectorSize) = 0;
}
