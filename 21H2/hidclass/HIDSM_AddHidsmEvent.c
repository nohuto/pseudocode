/*
 * XREFs of HIDSM_AddHidsmEvent @ 0x1C000F0B0
 * Callers:
 *     HidpIdleNotificationRequestComplete @ 0x1C000E030 (HidpIdleNotificationRequestComplete.c)
 *     HidpFdoPnp @ 0x1C0032180 (HidpFdoPnp.c)
 *     HidpStartDevice @ 0x1C0035D10 (HidpStartDevice.c)
 *     HidpRemoveDevice @ 0x1C00395E8 (HidpRemoveDevice.c)
 * Callees:
 *     HIDSM_AddEvent @ 0x1C000B510 (HIDSM_AddEvent.c)
 */

void __fastcall HIDSM_AddHidsmEvent(__int64 a1, int a2)
{
  HIDSM_AddEvent((char *)(a1 + 704), a2);
}
