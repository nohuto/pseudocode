/*
 * XREFs of GetFunctionMsOs20CompatibleIDs @ 0x1C002B848
 * Callers:
 *     QueryFunctionPdoID @ 0x1C0023570 (QueryFunctionPdoID.c)
 *     GetFunctionMSOSCompatibleIDs @ 0x1C002B7C4 (GetFunctionMSOSCompatibleIDs.c)
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x1C00067D0 (WPP_RECORDER_SF_.c)
 *     Feature_2453382459__private_IsEnabledDeviceUsage @ 0x1C000D478 (Feature_2453382459__private_IsEnabledDeviceUsage.c)
 *     GetNextMsOs20Descriptor @ 0x1C00125FC (GetNextMsOs20Descriptor.c)
 *     GetFunctionMsOs20FunctionSubset @ 0x1C002B93C (GetFunctionMsOs20FunctionSubset.c)
 */

char __fastcall GetFunctionMsOs20CompatibleIDs(__int64 a1, _QWORD *a2, _QWORD *a3)
{
  unsigned __int16 *FunctionMsOs20FunctionSubset; // rax
  __int64 v7; // rbx
  unsigned __int64 v8; // rdi
  bool v9; // zf
  char *v10; // rbx
  int v11; // edx
  int v12; // r9d
  char *i; // [rsp+68h] [rbp+20h] BYREF

  FunctionMsOs20FunctionSubset = (unsigned __int16 *)GetFunctionMsOs20FunctionSubset();
  if ( !FunctionMsOs20FunctionSubset )
    return 0;
  v7 = *FunctionMsOs20FunctionSubset;
  v8 = (unsigned __int64)FunctionMsOs20FunctionSubset + FunctionMsOs20FunctionSubset[3];
  v9 = (unsigned __int16 *)((char *)FunctionMsOs20FunctionSubset + v7) == 0LL;
  v10 = (char *)FunctionMsOs20FunctionSubset + v7;
  for ( i = v10; ; v9 = i == 0LL )
  {
    if ( v9 )
      return 0;
    if ( *((_WORD *)v10 + 1) == 3 )
      break;
    if ( !GetNextMsOs20Descriptor(v8, &i) )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        return 0;
      v12 = 76;
LABEL_13:
      LOBYTE(v11) = 2;
      WPP_RECORDER_SF_(*(_QWORD *)(a1 + 392), v11, 8, v12, (__int64)&WPP_56051418620830e39832d014a815afdc_Traceguids);
      return 0;
    }
    v10 = i;
  }
  if ( (unsigned int)Feature_2453382459__private_IsEnabledDeviceUsage() && (unsigned __int64)(v10 + 20) > v8 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      return 0;
    v12 = 75;
    goto LABEL_13;
  }
  *a2 = v10 + 4;
  *a3 = v10 + 12;
  return 1;
}
