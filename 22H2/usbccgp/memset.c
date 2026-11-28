/*
 * XREFs of memset @ 0x1C000FEC0
 * Callers:
 *     USBD_UrbAllocate @ 0x1C00094D0 (USBD_UrbAllocate.c)
 *     USBD_ValidateConfigurationDescriptorInternal @ 0x1C0009A30 (USBD_ValidateConfigurationDescriptorInternal.c)
 *     USBD_CreateHandle @ 0x1C000B4E0 (USBD_CreateHandle.c)
 *     USBDInternal_QueryUsbVerifierSettings @ 0x1C000B970 (USBDInternal_QueryUsbVerifierSettings.c)
 *     USBDInternal_BuildServicePath @ 0x1C000BBF0 (USBDInternal_BuildServicePath.c)
 *     RtlStringCchPrintfExW @ 0x1C000BFB0 (RtlStringCchPrintfExW.c)
 *     wil_details_StagingConfig_Load @ 0x1C000DD48 (wil_details_StagingConfig_Load.c)
 *     RecordStartFailData @ 0x1C000F590 (RecordStartFailData.c)
 *     GetConfigValue @ 0x1C0010E80 (GetConfigValue.c)
 *     RtlStringExHandleOtherFlagsW @ 0x1C0012350 (RtlStringExHandleOtherFlagsW.c)
 *     USBD_ValidateExtendedConfigurationDescriptor @ 0x1C0013BF4 (USBD_ValidateExtendedConfigurationDescriptor.c)
 *     RtlStringCbPrintfExW @ 0x1C00164CC (RtlStringCbPrintfExW.c)
 *     wil_StagingConfig_QueryFeatureState @ 0x1C0022448 (wil_StagingConfig_QueryFeatureState.c)
 *     GetParentFdoCapabilities @ 0x1C0024D58 (GetParentFdoCapabilities.c)
 *     StartParentFdo @ 0x1C00250A0 (StartParentFdo.c)
 *     USBC_RegisterWmi @ 0x1C0025914 (USBC_RegisterWmi.c)
 *     CreateStaticFunctionPDOs @ 0x1C0026480 (CreateStaticFunctionPDOs.c)
 *     GetMsOs20DescriptorSet @ 0x1C0027A44 (GetMsOs20DescriptorSet.c)
 *     USBC_AddDevice @ 0x1C0029520 (USBC_AddDevice.c)
 *     WppTraceCallback @ 0x1C002A6B0 (WppTraceCallback.c)
 *     GetParentNodeInfo @ 0x1C002C688 (GetParentNodeInfo.c)
 *     DestroyFunctionDescriptorElement @ 0x1C002DC70 (DestroyFunctionDescriptorElement.c)
 *     DriverEntry @ 0x1C002F1B0 (DriverEntry.c)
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
