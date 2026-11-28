/*
 * XREFs of memset @ 0x1C000F480
 * Callers:
 *     MemDup @ 0x1C0007070 (MemDup.c)
 *     GetInterfaceList @ 0x1C00074F0 (GetInterfaceList.c)
 *     InitializeFunctionAssoc @ 0x1C0007CE0 (InitializeFunctionAssoc.c)
 *     ParseUSBInterfaceAssociationDescriptors @ 0x1C0007EF0 (ParseUSBInterfaceAssociationDescriptors.c)
 *     USBD_UrbAllocate @ 0x1C0009420 (USBD_UrbAllocate.c)
 *     BuildFunctionConfigurationDescriptor @ 0x1C00095D0 (BuildFunctionConfigurationDescriptor.c)
 *     USBD_ValidateConfigurationDescriptorInternal @ 0x1C00099A0 (USBD_ValidateConfigurationDescriptorInternal.c)
 *     BuildSelectConfigUrb @ 0x1C0009CD0 (BuildSelectConfigUrb.c)
 *     USBD_CreateHandle @ 0x1C000B470 (USBD_CreateHandle.c)
 *     USBDInternal_QueryUsbVerifierSettings @ 0x1C000B900 (USBDInternal_QueryUsbVerifierSettings.c)
 *     USBDInternal_BuildServicePath @ 0x1C000BB80 (USBDInternal_BuildServicePath.c)
 *     PnpLocationInterfaceGetLocationStrings @ 0x1C000BDF0 (PnpLocationInterfaceGetLocationStrings.c)
 *     RtlStringCchPrintfExW @ 0x1C000BF20 (RtlStringCchPrintfExW.c)
 *     AppendPdoIdsReverse @ 0x1C000D220 (AppendPdoIdsReverse.c)
 *     QueryEndpointPriorities @ 0x1C000D9B4 (QueryEndpointPriorities.c)
 *     ValidateAndPopulateEndpointPriorities @ 0x1C000DB14 (ValidateAndPopulateEndpointPriorities.c)
 *     RecordStartFailData @ 0x1C000EB5C (RecordStartFailData.c)
 *     GetConfigValue @ 0x1C0010470 (GetConfigValue.c)
 *     RtlStringExHandleOtherFlagsW @ 0x1C0011940 (RtlStringExHandleOtherFlagsW.c)
 *     SendSelectInterfaceUrb @ 0x1C001209C (SendSelectInterfaceUrb.c)
 *     GetUniqueIdFromCSInterface @ 0x1C0012A24 (GetUniqueIdFromCSInterface.c)
 *     ReportStartFailData @ 0x1C0012ED0 (ReportStartFailData.c)
 *     USBD_ValidateExtendedConfigurationDescriptor @ 0x1C001320C (USBD_ValidateExtendedConfigurationDescriptor.c)
 *     RtlStringCbPrintfExW @ 0x1C0015ADC (RtlStringCbPrintfExW.c)
 *     QueryParentDeviceRelations @ 0x1C0021F50 (QueryParentDeviceRelations.c)
 *     QueryFunctionPdoID @ 0x1C0022310 (QueryFunctionPdoID.c)
 *     BuildMSOSCompatibleIDs @ 0x1C0023470 (BuildMSOSCompatibleIDs.c)
 *     GetParentFdoCapabilities @ 0x1C00239D0 (GetParentFdoCapabilities.c)
 *     StartParentFdo @ 0x1C0023D10 (StartParentFdo.c)
 *     USBC_RegisterWmi @ 0x1C0024584 (USBC_RegisterWmi.c)
 *     LegacyGroupInterfaces @ 0x1C0024880 (LegacyGroupInterfaces.c)
 *     CreateStaticFunctionPDOs @ 0x1C0025100 (CreateStaticFunctionPDOs.c)
 *     InstallExtPropDesc @ 0x1C0025AB0 (InstallExtPropDesc.c)
 *     GetPdoRegistryParameter @ 0x1C0026040 (GetPdoRegistryParameter.c)
 *     GetMsExtendedConfigDescriptor @ 0x1C0026398 (GetMsExtendedConfigDescriptor.c)
 *     GetMsOs20DescriptorSet @ 0x1C00266E8 (GetMsOs20DescriptorSet.c)
 *     ParentSelectConfiguration @ 0x1C00269D0 (ParentSelectConfiguration.c)
 *     TryGetConfigDescriptor @ 0x1C0026E00 (TryGetConfigDescriptor.c)
 *     GetDeviceText @ 0x1C0027540 (GetDeviceText.c)
 *     USBC_AddDevice @ 0x1C0028230 (USBC_AddDevice.c)
 *     USBC_WmiDriverEntry @ 0x1C0029070 (USBC_WmiDriverEntry.c)
 *     WppTraceCallback @ 0x1C0029530 (WppTraceCallback.c)
 *     RegisterCompositeDevice @ 0x1C0029C9C (RegisterCompositeDevice.c)
 *     AllocateResourcesForFunctionSuspend @ 0x1C0029F40 (AllocateResourcesForFunctionSuspend.c)
 *     AppendPdoIds @ 0x1C002A170 (AppendPdoIds.c)
 *     GetParentNodeInfo @ 0x1C002B538 (GetParentNodeInfo.c)
 *     ProcessCallbackData @ 0x1C002B774 (ProcessCallbackData.c)
 *     CreateFunctionDescriptorArray @ 0x1C002CA40 (CreateFunctionDescriptorArray.c)
 *     DestroyFunctionDescriptorElement @ 0x1C002CB38 (DestroyFunctionDescriptorElement.c)
 *     DriverEntry @ 0x1C002E078 (DriverEntry.c)
 * Callees:
 *     <none>
 */

void *__cdecl memset(void *a1, int Val, size_t Size)
{
  void *result; // rax
  __int64 v4; // rdx
  size_t v5; // r9
  char *v6; // rcx
  size_t v7; // r8
  __m128 v8; // xmm0
  char *v9; // r8
  __m128 *v10; // rcx
  unsigned __int64 v11; // r8
  unsigned __int64 v12; // r9
  unsigned __int64 i; // r9
  __int64 v14; // r8

  result = a1;
  if ( Size < 8 )
  {
    for ( ; Size; --Size )
      *((char *)a1 + Size - 1) = Val;
  }
  else
  {
    v4 = 0x101010101010101LL * (unsigned __int8)Val;
    if ( Size >= 0x4F )
    {
      v8 = _mm_movelh_ps((__m128)(unsigned __int64)v4, (__m128)(unsigned __int64)v4);
      *(__m128 *)a1 = v8;
      v9 = (char *)a1 + Size;
      v10 = (__m128 *)(((unsigned __int64)a1 + 16) & 0xFFFFFFFFFFFFFFF0uLL);
      v11 = v9 - (char *)v10;
      v12 = v11 >> 7;
      if ( v11 >> 7 )
      {
        do
        {
          *v10 = v8;
          v10[1] = v8;
          v10 += 8;
          v10[-6] = v8;
          v10[-5] = v8;
          --v12;
          v10[-4] = v8;
          v10[-3] = v8;
          v10[-2] = v8;
          v10[-1] = v8;
        }
        while ( v12 );
        v11 &= 0x7Fu;
      }
      for ( i = v11 >> 4; i; --i )
        *v10++ = v8;
      v14 = v11 & 0xF;
      if ( v14 )
        *(__m128 *)((char *)v10 + v14 - 16) = v8;
    }
    else
    {
      v5 = Size & 0x78;
      v6 = (char *)a1 + (Size & 0xFFFFFFFFFFFFFFF8uLL);
      do
      {
        *(_QWORD *)((char *)result + v5 - 8) = v4;
        v5 -= 8LL;
      }
      while ( v5 );
      v7 = Size & 7;
      if ( v7 )
        *(_QWORD *)&v6[v7 - 8] = v4;
    }
  }
  return result;
}
