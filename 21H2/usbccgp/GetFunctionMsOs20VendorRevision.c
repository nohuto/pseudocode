/*
 * XREFs of GetFunctionMsOs20VendorRevision @ 0x1C000E410
 * Callers:
 *     InstallExtPropDesc @ 0x1C0026DB0 (InstallExtPropDesc.c)
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x1C00067D0 (WPP_RECORDER_SF_.c)
 *     Feature_2453382459__private_IsEnabledDeviceUsage @ 0x1C000D478 (Feature_2453382459__private_IsEnabledDeviceUsage.c)
 *     GetNextMsOs20Descriptor @ 0x1C00125FC (GetNextMsOs20Descriptor.c)
 *     GetFunctionMsOs20FunctionSubset @ 0x1C002B93C (GetFunctionMsOs20FunctionSubset.c)
 */

char __fastcall GetFunctionMsOs20VendorRevision(__int64 a1, _WORD *a2)
{
  unsigned __int16 *FunctionMsOs20FunctionSubset; // rax
  __int64 v5; // rbx
  unsigned __int64 v6; // rsi
  bool v7; // zf
  char *v8; // rbx
  int v9; // edx
  int v11; // r9d
  char *v12; // [rsp+50h] [rbp+8h] BYREF

  if ( !*(_QWORD *)(*(_QWORD *)(a1 + 232) + 1128LL) )
    return 0;
  FunctionMsOs20FunctionSubset = (unsigned __int16 *)GetFunctionMsOs20FunctionSubset();
  if ( !FunctionMsOs20FunctionSubset )
    return 0;
  v5 = *FunctionMsOs20FunctionSubset;
  v6 = (unsigned __int64)FunctionMsOs20FunctionSubset + FunctionMsOs20FunctionSubset[3];
  v7 = (unsigned __int16 *)((char *)FunctionMsOs20FunctionSubset + v5) == 0LL;
  v8 = (char *)FunctionMsOs20FunctionSubset + v5;
  v12 = v8;
  if ( v7 )
    return 0;
  while ( *((_WORD *)v8 + 1) != 8 )
  {
    if ( !(unsigned __int8)GetNextMsOs20Descriptor(v6, &v12) )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        return 0;
      v11 = 78;
LABEL_14:
      LOBYTE(v9) = 2;
      WPP_RECORDER_SF_(*(_QWORD *)(a1 + 392), v9, 8, v11, (__int64)&WPP_56051418620830e39832d014a815afdc_Traceguids);
      return 0;
    }
    v8 = v12;
    if ( !v12 )
      return 0;
  }
  if ( (unsigned int)Feature_2453382459__private_IsEnabledDeviceUsage() && (unsigned __int64)(v8 + 6) > v6 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      return 0;
    v11 = 77;
    goto LABEL_14;
  }
  *a2 = *((_WORD *)v8 + 2);
  return 1;
}
