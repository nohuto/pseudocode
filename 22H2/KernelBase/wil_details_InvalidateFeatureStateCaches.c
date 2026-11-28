/*
 * XREFs of wil_details_InvalidateFeatureStateCaches @ 0x180095F18
 * Callers:
 *     wil_details_InvalidateOnFeatureConfigurationChange @ 0x180095F70 (wil_details_InvalidateOnFeatureConfigurationChange.c)
 * Callees:
 *     wil_details_FeatureDescriptors_SkipPadding @ 0x180095E90 (wil_details_FeatureDescriptors_SkipPadding.c)
 */

const IMAGE_DELAYLOAD_DESCRIPTOR *wil_details_InvalidateFeatureStateCaches()
{
  const IMAGE_DELAYLOAD_DESCRIPTOR *result; // rax
  char v1; // r8

  result = wil_details_FeatureDescriptors_SkipPadding((const IMAGE_DELAYLOAD_DESCRIPTOR *)&wil_details_featureDescriptors_a);
  v1 = 0;
  while ( result )
  {
    if ( BYTE1(result->TimeDateStamp) == v1 && BYTE2(result->TimeDateStamp) == v1 && LOBYTE(result->TimeDateStamp) == v1 )
      _InterlockedAnd(*(volatile signed __int32 **)&result->Attributes.AllAttributes, 0xFFFFFFC5);
    result = wil_details_FeatureDescriptors_SkipPadding((const IMAGE_DELAYLOAD_DESCRIPTOR *)((char *)result + 40));
  }
  return result;
}
