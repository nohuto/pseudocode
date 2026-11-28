/*
 * XREFs of RssDeregisterInterfaceChangeNotification @ 0x1C0235C80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void RssDeregisterInterfaceChangeNotification()
{
  ExReleaseRundownProtection(&RssNsiProviderReference);
}
