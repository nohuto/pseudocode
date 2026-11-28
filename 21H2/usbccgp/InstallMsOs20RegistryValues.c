/*
 * XREFs of InstallMsOs20RegistryValues @ 0x1C002BC54
 * Callers:
 *     InstallExtPropDesc @ 0x1C0026DB0 (InstallExtPropDesc.c)
 * Callees:
 *     WPP_RECORDER_SF_d @ 0x1C00047C0 (WPP_RECORDER_SF_d.c)
 *     WPP_RECORDER_SF_ @ 0x1C00067D0 (WPP_RECORDER_SF_.c)
 *     Feature_2453382459__private_IsEnabledDeviceUsage @ 0x1C000D478 (Feature_2453382459__private_IsEnabledDeviceUsage.c)
 *     GetNextMsOs20Descriptor @ 0x1C00125FC (GetNextMsOs20Descriptor.c)
 *     GetFunctionMsOs20FunctionSubset @ 0x1C002B93C (GetFunctionMsOs20FunctionSubset.c)
 *     SetPdoRegistryParameter @ 0x1C002C6E8 (SetPdoRegistryParameter.c)
 */

__int64 __fastcall InstallMsOs20RegistryValues(__int64 a1)
{
  char *FunctionMsOs20FunctionSubset; // rax
  unsigned __int64 v3; // rdi
  char *v4; // rbx
  __int64 v5; // rcx
  __int64 v6; // rdx
  int v7; // edx
  int v8; // ebx
  int v10; // r9d
  char *v11; // [rsp+48h] [rbp+10h] BYREF

  FunctionMsOs20FunctionSubset = GetFunctionMsOs20FunctionSubset(a1);
  if ( !FunctionMsOs20FunctionSubset )
    return 0LL;
  v3 = (unsigned __int64)&FunctionMsOs20FunctionSubset[*((unsigned __int16 *)FunctionMsOs20FunctionSubset + 3)];
  v4 = &FunctionMsOs20FunctionSubset[*(unsigned __int16 *)FunctionMsOs20FunctionSubset];
  v11 = v4;
  while ( 1 )
  {
    if ( *((_WORD *)v4 + 1) != 4 )
      goto LABEL_8;
    if ( (unsigned int)Feature_2453382459__private_IsEnabledDeviceUsage() )
    {
      v5 = *((unsigned __int16 *)v4 + 3);
      v6 = v5 + 10;
      if ( (unsigned __int64)&v4[v5 + 10] > v3 )
      {
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          return 0LL;
        v10 = 72;
      }
      else
      {
        if ( (unsigned __int64)&v4[v6 + *(unsigned __int16 *)&v4[v5 + 8]] <= v3 )
          goto LABEL_7;
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          return 0LL;
        v10 = 73;
      }
      LOBYTE(v6) = 2;
      WPP_RECORDER_SF_(*(_QWORD *)(a1 + 392), v6, 8, v10, (__int64)&WPP_56051418620830e39832d014a815afdc_Traceguids);
      return 0LL;
    }
LABEL_7:
    v8 = SetPdoRegistryParameter(*(PDEVICE_OBJECT *)(a1 + 224), *((unsigned __int16 *)v4 + 2));
    if ( v8 < 0 )
      break;
LABEL_8:
    if ( !GetNextMsOs20Descriptor(v3, &v11) )
      return 3221225473LL;
    v4 = v11;
    if ( !v11 )
      return 0LL;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(v7) = 2;
    WPP_RECORDER_SF_d(*(_QWORD *)(a1 + 392), v7, 8, 74, (__int64)&WPP_56051418620830e39832d014a815afdc_Traceguids, v8);
  }
  return (unsigned int)v8;
}
