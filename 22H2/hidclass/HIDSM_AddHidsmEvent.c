/*
 * XREFs of HIDSM_AddHidsmEvent @ 0x1C000F190
 * Callers:
 *     HidpIdleNotificationRequestComplete @ 0x1C000E110 (HidpIdleNotificationRequestComplete.c)
 *     HidpFdoPnp @ 0x1C00331D0 (HidpFdoPnp.c)
 *     HidpStartDevice @ 0x1C0036D60 (HidpStartDevice.c)
 *     HidpRemoveDevice @ 0x1C003A648 (HidpRemoveDevice.c)
 * Callees:
 *     HIDSM_AddEvent @ 0x1C000B520 (HIDSM_AddEvent.c)
 */

void __fastcall HIDSM_AddHidsmEvent(__int64 a1, int a2)
{
  HIDSM_AddEvent((char *)(a1 + 704), a2);
}
