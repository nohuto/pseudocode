/*
 * XREFs of WlSecureDesktoppIsTherePendingRequest @ 0x140097614
 * Callers:
 *     WlSecureDesktopiGenericRequest @ 0x140097144 (WlSecureDesktopiGenericRequest.c)
 * Callees:
 *     <none>
 */

bool WlSecureDesktoppIsTherePendingRequest()
{
  return SecureDesktopPendingRequest != 0;
}
