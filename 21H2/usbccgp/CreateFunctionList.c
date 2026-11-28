/*
 * XREFs of CreateFunctionList @ 0x1C0025A70
 * Callers:
 *     StartParentFdo @ 0x1C0025040 (StartParentFdo.c)
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x1C00067D0 (WPP_RECORDER_SF_.c)
 *     ParseUSBInterfaceAssociationDescriptors @ 0x1C0007D50 (ParseUSBInterfaceAssociationDescriptors.c)
 *     LegacyGroupInterfaces @ 0x1C0025BB0 (LegacyGroupInterfaces.c)
 *     InvokeDeviceClassCallback @ 0x1C002601C (InvokeDeviceClassCallback.c)
 */

__int64 __fastcall CreateFunctionList(__int64 a1)
{
  int v2; // edx
  int v3; // edi
  int v4; // r9d
  int v6; // [rsp+40h] [rbp+10h] BYREF
  __int64 v7; // [rsp+48h] [rbp+18h] BYREF

  v7 = 0LL;
  v6 = 0;
  *(_DWORD *)(a1 + 116) = 0;
  v3 = InvokeDeviceClassCallback(a1);
  if ( v3 < 0 )
    goto LABEL_17;
  if ( v6 && v7 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      goto LABEL_17;
    v4 = 66;
  }
  else
  {
    v3 = ParseUSBInterfaceAssociationDescriptors(a1, &v7, &v6);
    if ( v3 < 0 )
      goto LABEL_17;
    if ( v6 && v7 )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        goto LABEL_17;
      v4 = 67;
    }
    else
    {
      v3 = LegacyGroupInterfaces(a1);
      if ( v3 < 0 || !v6 || !v7 || WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        goto LABEL_17;
      v4 = 68;
    }
  }
  LOBYTE(v2) = 4;
  WPP_RECORDER_SF_(*(_QWORD *)(a1 + 1376), v2, 1, v4, (__int64)&WPP_659be2b066443c1c67c71c4965bc128f_Traceguids);
LABEL_17:
  if ( v3 >= 0 )
  {
    *(_QWORD *)(a1 + 1144) = v7;
    *(_DWORD *)(a1 + 116) = v6;
  }
  else
  {
    *(_QWORD *)(a1 + 1144) = 0LL;
    *(_DWORD *)(a1 + 116) = 0;
  }
  return (unsigned int)v3;
}
