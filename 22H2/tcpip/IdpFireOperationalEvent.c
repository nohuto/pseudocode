/*
 * XREFs of IdpFireOperationalEvent @ 0x1C025322C
 * Callers:
 *     IdpCreateStateEntry @ 0x1C01869F4 (IdpCreateStateEntry.c)
 *     IdpCheckAndFireStartEvent @ 0x1C0187154 (IdpCheckAndFireStartEvent.c)
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall IdpFireOperationalEvent(PCEVENT_DESCRIPTOR EventDescriptor)
{
  return EtwWrite(gIdpOpEventHandle, EventDescriptor, 0LL, 0, 0LL);
}
