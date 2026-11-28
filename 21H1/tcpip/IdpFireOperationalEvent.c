/*
 * XREFs of IdpFireOperationalEvent @ 0x1C025322C
 * Callers:
 *     IdpCreateStateEntry @ 0x1C01883A4 (IdpCreateStateEntry.c)
 *     IdpCheckAndFireStartEvent @ 0x1C0188B04 (IdpCheckAndFireStartEvent.c)
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall IdpFireOperationalEvent(PCEVENT_DESCRIPTOR EventDescriptor)
{
  return EtwWrite(gIdpOpEventHandle, EventDescriptor, 0LL, 0, 0LL);
}
