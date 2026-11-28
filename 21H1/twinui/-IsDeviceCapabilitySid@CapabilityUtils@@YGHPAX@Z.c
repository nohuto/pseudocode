/*
 * XREFs of ?IsDeviceCapabilitySid@CapabilityUtils@@YGHPAX@Z @ 0x10364F48
 * Callers:
 *     ?CreateOrderedCapabilityDisplayList@CapabilityUtils@@YGJPBGPAU_SID_AND_ATTRIBUTES@@KPAV?$CCoSimpleArray@PAUCapabilityDisplayData@CapabilityUtils@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PAUCapabilityDisplayData@CapabilityUtils@@@@@@@Z @ 0x103642A9 (-CreateOrderedCapabilityDisplayList@CapabilityUtils@@YGJPBGPAU_SID_AND_ATTRIBUTES@@KPAV-$CCoSimp.c)
 *     ?DeviceInterfaceClassGuidFromCapabilitySid@CapabilityUtils@@YGJPAXPAPAG@Z @ 0x10364630 (-DeviceInterfaceClassGuidFromCapabilitySid@CapabilityUtils@@YGJPAXPAPAG@Z.c)
 * Callees:
 *     <none>
 */

BOOL __fastcall CapabilityUtils::IsDeviceCapabilitySid(void *a1)
{
  if ( a1 )
    return *GetSidSubAuthorityCount(a1) == 5;
  return (BOOL)a1;
}
