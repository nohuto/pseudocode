/*
 * XREFs of wil::details::_dynamic_initializer_for__g_header_init_InitializeStagingHeaderInternalApi__ @ 0x698A3DF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void wil::details::_dynamic_initializer_for__g_header_init_InitializeStagingHeaderInternalApi__()
{
  g_wil_details_recordFeatureUsage = (void (__stdcall __high *)(unsigned int, enum wil_details_ServiceReportingKind, unsigned int, struct wil_details_FeatureReportingCache *, struct wil_details_RecordUsageResult *))&wil::details::RecordFeatureUsageCallback;
  g_wil_details_internalGetFeatureEnabledState = (enum FEATURE_ENABLED_STATE (__stdcall *)(unsigned int, enum FEATURE_CHANGE_TIME, int *))wil::details::WilApiImpl_GetFeatureEnabledState;
  g_wil_details_internalRecordFeatureUsage = (void (__stdcall *)(unsigned int, unsigned int, unsigned int, const char *))wil::details::WilApiImpl_RecordFeatureUsage;
  g_wil_details_internalRecordFeatureError = (void (__stdcall *)(unsigned int, const struct FEATURE_ERROR *))wil::details::WilApiImpl_RecordFeatureError;
  g_wil_details_internalSubscribeFeatureStateChangeNotification = (void (__stdcall *)(struct FEATURE_STATE_CHANGE_SUBSCRIPTION__ **, void (__stdcall *)(void *), void *))wil::details::WilApiImpl_SubscribeFeatureStateChangeNotification;
  g_wil_details_internalUnsubscribeFeatureStateChangeNotification = (void (__stdcall *)(struct FEATURE_STATE_CHANGE_SUBSCRIPTION__ *))wil::details::WilApiImpl_UnsubscribeFeatureStateChangeNotification;
  g_wil_details_internalGetFeatureVariant = (unsigned int (__stdcall *)(unsigned int, enum FEATURE_CHANGE_TIME, unsigned int *, int *, int *))wil::details::WilApiImpl_GetFeatureVariant;
}
