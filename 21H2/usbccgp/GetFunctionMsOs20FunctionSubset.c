/*
 * XREFs of GetFunctionMsOs20FunctionSubset @ 0x1C002B93C
 * Callers:
 *     GetFunctionMsOs20VendorRevision @ 0x1C000E410 (GetFunctionMsOs20VendorRevision.c)
 *     GetFunctionMsOs20CompatibleIDs @ 0x1C002B848 (GetFunctionMsOs20CompatibleIDs.c)
 *     InstallMsOs20RegistryValues @ 0x1C002BC54 (InstallMsOs20RegistryValues.c)
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x1C00067D0 (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_dd @ 0x1C0008990 (WPP_RECORDER_SF_dd.c)
 *     Feature_2453382459__private_IsEnabledDeviceUsage @ 0x1C000D478 (Feature_2453382459__private_IsEnabledDeviceUsage.c)
 *     GetNextMsOs20Descriptor @ 0x1C00125FC (GetNextMsOs20Descriptor.c)
 */

char *__fastcall GetFunctionMsOs20FunctionSubset(__int64 a1)
{
  bool v2; // zf
  unsigned __int64 v3; // rdx
  char *result; // rax
  __int64 v5; // rcx
  unsigned __int64 v6; // r8
  __int64 v7; // rcx
  __int64 v8; // r15
  __int64 v9; // rbx
  __int64 v10; // rax
  unsigned __int64 v11; // r13
  __int64 v12; // rax
  char *v13; // rbp
  char v14; // bl
  int v15; // edx
  int v16; // r9d
  unsigned __int64 v17; // r15
  int v18; // edx
  int IsEnabledDeviceUsage; // eax
  char *v20; // rbx
  __int64 v21; // rax
  char *v22; // [rsp+70h] [rbp+8h] BYREF

  if ( !*(_QWORD *)(a1 + 368) )
  {
    v8 = *(_QWORD *)(*(_QWORD *)(a1 + 232) + 1128LL);
    if ( (unsigned int)Feature_2453382459__private_IsEnabledDeviceUsage() )
    {
      v9 = *(unsigned int *)(*(_QWORD *)(a1 + 232) + 1136LL);
      if ( *(unsigned __int16 *)(v8 + 8) != (_DWORD)v9
        && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_dd(
          *(_QWORD *)(a1 + 392),
          3u,
          8u,
          0x50u,
          (__int64)&WPP_56051418620830e39832d014a815afdc_Traceguids,
          *(unsigned __int16 *)(v8 + 8),
          *(_DWORD *)(*(_QWORD *)(a1 + 232) + 1136LL));
      }
      v10 = v9;
    }
    else
    {
      v10 = *(unsigned __int16 *)(v8 + 8);
    }
    v11 = v8 + v10;
    v12 = *(_QWORD *)(a1 + 232);
    v13 = *(char **)(v12 + 1128);
    v14 = *(_BYTE *)(v12 + 64);
    v22 = v13;
    while ( 1 )
    {
      if ( *((_WORD *)v13 + 1) == 1 )
      {
        if ( (unsigned int)Feature_2453382459__private_IsEnabledDeviceUsage() && (unsigned __int64)(v13 + 8) > v11 )
        {
          if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            return 0LL;
          v16 = 81;
          goto LABEL_55;
        }
        if ( v13[4] == v14 )
          break;
      }
      if ( !GetNextMsOs20Descriptor(v11, &v22) )
      {
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          return 0LL;
        v16 = 84;
        goto LABEL_55;
      }
      v13 = v22;
      if ( !v22 )
        goto LABEL_36;
    }
    v17 = (unsigned __int64)&v13[*((unsigned __int16 *)v13 + 3)];
    if ( (unsigned int)Feature_2453382459__private_IsEnabledDeviceUsage() && v17 > v11 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v18) = 3;
        WPP_RECORDER_SF_(*(_QWORD *)(a1 + 392), v18, 8, 82, (__int64)&WPP_56051418620830e39832d014a815afdc_Traceguids);
      }
      v17 = v11;
    }
    v11 = v17;
    IsEnabledDeviceUsage = Feature_2453382459__private_IsEnabledDeviceUsage();
    v20 = &v13[*(unsigned __int16 *)v13];
    if ( !IsEnabledDeviceUsage || (unsigned __int64)(v20 + 4) <= v17 )
    {
      v22 = &v13[*(unsigned __int16 *)v13];
      if ( v20 )
        goto LABEL_37;
LABEL_36:
      v20 = *(char **)(*(_QWORD *)(a1 + 232) + 1128LL);
      v22 = v20;
      while ( 1 )
      {
LABEL_37:
        if ( *((_WORD *)v20 + 1) == 2 )
        {
          if ( (unsigned int)Feature_2453382459__private_IsEnabledDeviceUsage() )
          {
            if ( (unsigned __int64)(v20 + 8) > v11 )
            {
              if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                return 0LL;
              v16 = 85;
              goto LABEL_55;
            }
            v21 = *((unsigned __int16 *)v20 + 3);
            if ( (unsigned __int16)v21 < 8u || (unsigned __int64)&v20[v21] > v11 )
            {
              if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                return 0LL;
              v16 = 86;
              goto LABEL_55;
            }
          }
          if ( (unsigned __int8)v20[4] == *(_DWORD *)(a1 + 8) )
          {
            *(_QWORD *)(a1 + 368) = v20;
            return v20;
          }
        }
        if ( !GetNextMsOs20Descriptor(v11, &v22) )
          break;
        v20 = v22;
        if ( !v22 )
          return 0LL;
      }
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        return 0LL;
      v16 = 87;
      goto LABEL_55;
    }
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      return 0LL;
    v16 = 83;
LABEL_55:
    LOBYTE(v15) = 2;
    WPP_RECORDER_SF_(*(_QWORD *)(a1 + 392), v15, 8, v16, (__int64)&WPP_56051418620830e39832d014a815afdc_Traceguids);
    return 0LL;
  }
  v2 = (unsigned int)Feature_2453382459__private_IsEnabledDeviceUsage() == 0;
  result = *(char **)(a1 + 368);
  if ( !v2 )
  {
    v5 = *(_QWORD *)(a1 + 232);
    v6 = *(_QWORD *)(v5 + 1128);
    if ( (unsigned __int64)result < v6
      || (v3 = v6 + *(unsigned int *)(v5 + 1136), (unsigned __int64)(result + 8) > v3)
      || (v7 = *((unsigned __int16 *)result + 3), (unsigned __int16)v7 < 8u)
      || (unsigned __int64)&result[v7] > v3 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v3) = 2;
        WPP_RECORDER_SF_(*(_QWORD *)(a1 + 392), v3, 8, 79, (__int64)&WPP_56051418620830e39832d014a815afdc_Traceguids);
      }
      *(_QWORD *)(a1 + 368) = 0LL;
      return 0LL;
    }
  }
  return result;
}
