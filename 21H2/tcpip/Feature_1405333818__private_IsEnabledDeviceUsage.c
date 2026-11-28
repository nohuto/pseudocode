/*
 * XREFs of Feature_1405333818__private_IsEnabledDeviceUsage @ 0x1C00A8564
 * Callers:
 *     AleRedirectRecordsDeserializeFromBuffer @ 0x1C0130CC0 (AleRedirectRecordsDeserializeFromBuffer.c)
 * Callees:
 *     Feature_1405333818__private_IsEnabledFallback @ 0x1C00A859C (Feature_1405333818__private_IsEnabledFallback.c)
 */

__int64 Feature_1405333818__private_IsEnabledDeviceUsage()
{
  if ( (Feature_1405333818__private_featureState & 0x10) != 0 )
    return Feature_1405333818__private_featureState & 1;
  else
    return Feature_1405333818__private_IsEnabledFallback((unsigned int)Feature_1405333818__private_featureState, 3LL);
}
