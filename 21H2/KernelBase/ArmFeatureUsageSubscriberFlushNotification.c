/*
 * XREFs of ArmFeatureUsageSubscriberFlushNotification @ 0x1800B3B80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void ArmFeatureUsageSubscriberFlushNotification()
{
  wil::details::FeatureStateManager::ArmFeatureUsageSubscriberFlushNotification((_TP_TIMER **)wil::details::g_featureStateManager);
}
