/*
 * XREFs of Feature_2453382459__private_IsEnabledDeviceUsage @ 0x1C000D478
 * Callers:
 *     GetFunctionMsOs20VendorRevision @ 0x1C000E410 (GetFunctionMsOs20VendorRevision.c)
 *     GetNextMsOs20Descriptor @ 0x1C00125FC (GetNextMsOs20Descriptor.c)
 *     GetMsOs20DescriptorSet @ 0x1C0027508 (GetMsOs20DescriptorSet.c)
 *     FreeParentFDOResources @ 0x1C002AB70 (FreeParentFDOResources.c)
 *     GetFunctionMsOs20CompatibleIDs @ 0x1C002B848 (GetFunctionMsOs20CompatibleIDs.c)
 *     GetFunctionMsOs20FunctionSubset @ 0x1C002B93C (GetFunctionMsOs20FunctionSubset.c)
 *     InstallMsOs20RegistryValues @ 0x1C002BC54 (InstallMsOs20RegistryValues.c)
 * Callees:
 *     Feature_2453382459__private_IsEnabledFallback @ 0x1C000D4B0 (Feature_2453382459__private_IsEnabledFallback.c)
 */

__int64 Feature_2453382459__private_IsEnabledDeviceUsage()
{
  if ( (Feature_2453382459__private_featureState & 0x10) != 0 )
    return Feature_2453382459__private_featureState & 1;
  else
    return Feature_2453382459__private_IsEnabledFallback((unsigned int)Feature_2453382459__private_featureState, 3LL);
}
