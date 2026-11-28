/*
 * XREFs of GetNextMsOs20Descriptor @ 0x1C00125FC
 * Callers:
 *     GetFunctionMsOs20VendorRevision @ 0x1C000E410 (GetFunctionMsOs20VendorRevision.c)
 *     GetFunctionMsOs20CompatibleIDs @ 0x1C002B848 (GetFunctionMsOs20CompatibleIDs.c)
 *     GetFunctionMsOs20FunctionSubset @ 0x1C002B93C (GetFunctionMsOs20FunctionSubset.c)
 *     InstallMsOs20RegistryValues @ 0x1C002BC54 (InstallMsOs20RegistryValues.c)
 * Callees:
 *     WPP_RECORDER_SF_dd @ 0x1C0008990 (WPP_RECORDER_SF_dd.c)
 *     Feature_2453382459__private_IsEnabledDeviceUsage @ 0x1C000D478 (Feature_2453382459__private_IsEnabledDeviceUsage.c)
 */

char __fastcall GetNextMsOs20Descriptor(unsigned __int64 a1, char **a2)
{
  _WORD *v2; // rbx
  __int16 v5; // ax
  __int16 v6; // dx
  char v7; // bp
  int IsEnabledDeviceUsage; // eax
  __int64 v9; // rcx
  unsigned __int16 v10; // r9
  int v11; // eax
  char *v12; // rax
  int v13; // eax
  _WORD *v14; // rcx
  char result; // al
  int v16; // [rsp+28h] [rbp-30h]
  int v17; // [rsp+30h] [rbp-28h]

  v2 = *a2;
  v5 = *(_WORD *)*a2;
  if ( !v5 )
    goto LABEL_30;
  v6 = v2[1];
  v7 = 1;
  if ( v6 == 2 )
  {
    if ( v5 == 8 && v2[3] )
    {
      IsEnabledDeviceUsage = Feature_2453382459__private_IsEnabledDeviceUsage();
      v9 = (unsigned __int16)v2[3];
      if ( IsEnabledDeviceUsage && (unsigned __int16)v9 < 0xCu )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v10 = 69;
LABEL_9:
          v17 = 12;
          v16 = v9;
LABEL_22:
          WPP_RECORDER_SF_dd(
            WPP_MAIN_CB.Dpc.ProcessorHistory,
            3u,
            8u,
            v10,
            (__int64)&WPP_56051418620830e39832d014a815afdc_Traceguids,
            v16,
            v17);
          goto LABEL_23;
        }
        goto LABEL_23;
      }
      goto LABEL_17;
    }
LABEL_30:
    result = 0;
    goto LABEL_31;
  }
  if ( v6 != 1 )
  {
    v13 = Feature_2453382459__private_IsEnabledDeviceUsage();
    v14 = *a2;
    if ( v13 && *v14 < 4u )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v17 = 4;
        v10 = 71;
        v16 = (unsigned __int16)*v14;
        goto LABEL_22;
      }
      goto LABEL_23;
    }
    v12 = (char *)v14 + (unsigned __int16)*v14;
LABEL_26:
    if ( v12 == (char *)a1 )
      goto LABEL_24;
    if ( (unsigned __int64)v12 <= a1 && (unsigned __int64)(v12 + 4) <= a1 )
    {
      *a2 = v12;
      return 1;
    }
    goto LABEL_23;
  }
  if ( v5 != 8 || !v2[3] )
    goto LABEL_30;
  v11 = Feature_2453382459__private_IsEnabledDeviceUsage();
  v9 = (unsigned __int16)v2[3];
  if ( !v11 || (unsigned __int16)v9 >= 0xCu )
  {
LABEL_17:
    v12 = (char *)v2 + v9;
    goto LABEL_26;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v10 = 70;
    goto LABEL_9;
  }
LABEL_23:
  v7 = 0;
LABEL_24:
  result = v7;
LABEL_31:
  *a2 = 0LL;
  return result;
}
