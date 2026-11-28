/*
 * XREFs of RssDeregisterInterfaceChangeNotification @ 0x1C0236E10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void RssDeregisterInterfaceChangeNotification()
{
  ExReleaseRundownProtection(&RssNsiProviderReference);
}
