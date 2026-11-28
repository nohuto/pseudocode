/*
 * XREFs of RssDeregisterInterfaceChangeNotification @ 0x1C0235CF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void RssDeregisterInterfaceChangeNotification()
{
  ExReleaseRundownProtection(&RssNsiProviderReference);
}
