/*
 * XREFs of CreateFunctionList @ 0x1C0025AD0
 * Callers:
 *     StartParentFdo @ 0x1C00250A0 (StartParentFdo.c)
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x1C0006580 (WPP_RECORDER_SF_.c)
 *     ParseUSBInterfaceAssociationDescriptors @ 0x1C0007F90 (ParseUSBInterfaceAssociationDescriptors.c)
 *     LegacyGroupInterfaces @ 0x1C0025C10 (LegacyGroupInterfaces.c)
 *     InvokeDeviceClassCallback @ 0x1C002607C (InvokeDeviceClassCallback.c)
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
    v4 = 65;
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
      v4 = 66;
    }
    else
    {
      v3 = LegacyGroupInterfaces(a1);
      if ( v3 < 0 || !v6 || !v7 || WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        goto LABEL_17;
      v4 = 67;
    }
  }
  LOBYTE(v2) = 4;
  WPP_RECORDER_SF_(*(_QWORD *)(a1 + 1368), v2, 1, v4, (__int64)&WPP_b4e64cd6163731a36fa0135b7b6fdce1_Traceguids);
LABEL_17:
  if ( v3 >= 0 )
  {
    *(_QWORD *)(a1 + 1136) = v7;
    *(_DWORD *)(a1 + 116) = v6;
  }
  else
  {
    *(_QWORD *)(a1 + 1136) = 0LL;
    *(_DWORD *)(a1 + 116) = 0;
  }
  return (unsigned int)v3;
}
