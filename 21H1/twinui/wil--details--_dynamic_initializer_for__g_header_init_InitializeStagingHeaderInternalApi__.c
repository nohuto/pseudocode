/*
 * XREFs of wil::details::_dynamic_initializer_for__g_header_init_InitializeStagingHeaderInternalApi__ @ 0x1009B130
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void wil::details::_dynamic_initializer_for__g_header_init_InitializeStagingHeaderInternalApi__()
{
  g_wil_details_recordFeatureUsage = (wil::TraceLoggingProvider *)&wil::details::RecordFeatureUsageCallback;
  g_wil_details_internalGetFeatureEnabledState = (wil::TraceLoggingProvider *)wil::details::WilApiImpl_GetFeatureEnabledState;
  g_wil_details_internalRecordFeatureUsage = (wil::TraceLoggingProvider *)wil::details::WilApiImpl_RecordFeatureUsage;
  g_wil_details_internalRecordFeatureError = (wil::TraceLoggingProvider *)wil::details::WilApiImpl_RecordFeatureError;
  g_wil_details_internalSubscribeFeatureStateChangeNotification = (wil::TraceLoggingProvider *)wil::details::WilApiImpl_SubscribeFeatureStateChangeNotification;
  g_wil_details_internalUnsubscribeFeatureStateChangeNotification = (wil::TraceLoggingProvider *)wil::details::WilApiImpl_UnsubscribeFeatureStateChangeNotification;
  g_wil_details_internalGetFeatureVariant = (wil::TraceLoggingProvider *)wil::details::WilApiImpl_GetFeatureVariant;
}
