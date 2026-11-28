/*
 * XREFs of InstallExtPropDesc @ 0x1C0025AB0
 * Callers:
 *     DispatchPdoPnp @ 0x1C0021210 (DispatchPdoPnp.c)
 * Callees:
 *     WPP_RECORDER_SF_q @ 0x1C0006200 (WPP_RECORDER_SF_q.c)
 *     WPP_RECORDER_SF_ @ 0x1C0006490 (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_qd @ 0x1C0006540 (WPP_RECORDER_SF_qd.c)
 *     WPP_RECORDER_SF_d @ 0x1C0006720 (WPP_RECORDER_SF_d.c)
 *     GetFunctionMsOs20VendorRevision @ 0x1C000D2F0 (GetFunctionMsOs20VendorRevision.c)
 *     memset @ 0x1C000F480 (memset.c)
 *     USBD_InstallExtPropDescSections @ 0x1C00130E4 (USBD_InstallExtPropDescSections.c)
 *     USBD_ValidateExtendedPropertyDescriptor @ 0x1C001348C (USBD_ValidateExtendedPropertyDescriptor.c)
 *     GetPdoRegistryParameter @ 0x1C0026040 (GetPdoRegistryParameter.c)
 *     GetMsOsFeatureDescriptor @ 0x1C0027270 (GetMsOsFeatureDescriptor.c)
 *     InstallMsOs20RegistryValues @ 0x1C002A8D4 (InstallMsOs20RegistryValues.c)
 *     SetPdoRegistryParameter @ 0x1C002B2C4 (SetPdoRegistryParameter.c)
 */

void __fastcall InstallExtPropDesc(__int64 a1)
{
  _DEVICE_OBJECT *v1; // r14
  unsigned int *v2; // rdi
  int v4; // edx
  int PdoRegistryParameter; // ecx
  int v6; // edx
  int v7; // ecx
  int v8; // edx
  int v9; // eax
  int v10; // edx
  int v11; // r9d
  int v12; // r8d
  __int64 v13; // rcx
  _WORD *PoolWithTag; // rsi
  int MsOsFeatureDescriptor; // eax
  int v16; // edx
  unsigned __int16 v17; // r9
  unsigned int *v18; // rax
  int v19; // edx
  unsigned int v20; // r15d
  int v21; // r9d
  int v22; // [rsp+30h] [rbp-30h]
  int v23; // [rsp+30h] [rbp-30h]
  __int64 v24; // [rsp+30h] [rbp-30h]
  unsigned __int16 v25; // [rsp+A0h] [rbp+40h] BYREF
  int v26; // [rsp+A8h] [rbp+48h] BYREF
  int v27; // [rsp+B0h] [rbp+50h] BYREF
  unsigned int v28; // [rsp+B8h] [rbp+58h] BYREF

  v1 = *(_DEVICE_OBJECT **)(a1 + 224);
  v2 = 0LL;
  v27 = 0;
  v26 = 0;
  v25 = 0;
  v28 = 0;
  PdoRegistryParameter = GetPdoRegistryParameter(v1, aRevisionid, &v27, 4LL, 0LL, 0LL, 0);
  if ( (int)(PdoRegistryParameter + 0x80000000) >= 0
    && PdoRegistryParameter != -1073741772
    && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
    && LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(v4) = 5;
    WPP_RECORDER_SF_d(
      *(_QWORD *)(a1 + 392),
      v4,
      1,
      43,
      (__int64)&WPP_284f389f2fba3eba18632fb211154bfa_Traceguids,
      PdoRegistryParameter);
  }
  LOBYTE(v22) = 0;
  v7 = GetPdoRegistryParameter(v1, aVendorrevision, &v26, 4LL, 0LL, 0LL, v22);
  if ( ((v7 + 0x80000000) & 0x80000000) == 0
    && v7 != -1073741772
    && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
    && LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(v6) = 5;
    WPP_RECORDER_SF_d(*(_QWORD *)(a1 + 392), v6, 1, 44, (__int64)&WPP_284f389f2fba3eba18632fb211154bfa_Traceguids, v7);
  }
  if ( !GetFunctionMsOs20VendorRevision(a1, &v25)
    && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
    && LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(v8) = 5;
    WPP_RECORDER_SF_(*(_QWORD *)(a1 + 392), v8, 1, 45, (__int64)&WPP_284f389f2fba3eba18632fb211154bfa_Traceguids);
  }
  LOBYTE(v23) = 0;
  v9 = GetPdoRegistryParameter(v1, aExtpropdescsem, 0LL, 0LL, 0LL, 0LL, v23);
  v10 = v25;
  if ( v9 < 0 || v27 != *(unsigned __int16 *)(*(_QWORD *)(a1 + 232) + 108LL) || v26 != v25 )
  {
    v13 = *(_QWORD *)(a1 + 232);
    v27 = *(unsigned __int16 *)(v13 + 108);
    v26 = v25;
    if ( *(_QWORD *)(v13 + 1128) )
    {
      if ( (int)InstallMsOs20RegistryValues(a1) >= 0 )
      {
        SetPdoRegistryParameter(v1, 4u);
        SetPdoRegistryParameter(v1, 4u);
        SetPdoRegistryParameter(v1, 4u);
      }
      return;
    }
    SetPdoRegistryParameter(v1, 4u);
    SetPdoRegistryParameter(v1, 4u);
    SetPdoRegistryParameter(v1, 4u);
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)WPP_MAIN_CB.Dpc.DeferredContext, 0xAuLL, 0x43627355u);
    if ( !PoolWithTag )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        return;
      v11 = 47;
      LOBYTE(v10) = 2;
      v12 = 8;
      goto LABEL_57;
    }
    *(_QWORD *)PoolWithTag = 0LL;
    LOBYTE(v10) = 1;
    PoolWithTag[4] = 0;
    MsOsFeatureDescriptor = GetMsOsFeatureDescriptor(
                              *(_QWORD *)(a1 + 232),
                              v10,
                              *(unsigned __int8 *)(a1 + 8),
                              5,
                              (__int64)PoolWithTag,
                              10,
                              (__int64)&v28);
    if ( MsOsFeatureDescriptor < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        goto LABEL_53;
      v17 = 48;
      goto LABEL_28;
    }
    if ( v28 == 10 && *(_DWORD *)PoolWithTag >= 0xAu && PoolWithTag[2] == 256 && PoolWithTag[3] == 5 && PoolWithTag[4] )
    {
      v18 = (unsigned int *)ExAllocatePoolWithTag(
                              (POOL_TYPE)WPP_MAIN_CB.Dpc.DeferredContext,
                              *(unsigned int *)PoolWithTag,
                              0x43627355u);
      v2 = v18;
      if ( v18 )
      {
        memset(v18, 0, *(unsigned int *)PoolWithTag);
        LOBYTE(v19) = 1;
        MsOsFeatureDescriptor = GetMsOsFeatureDescriptor(
                                  *(_QWORD *)(a1 + 232),
                                  v19,
                                  *(unsigned __int8 *)(a1 + 8),
                                  5,
                                  (__int64)v2,
                                  *(_DWORD *)PoolWithTag,
                                  (__int64)&v28);
        if ( MsOsFeatureDescriptor < 0 )
        {
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            v17 = 51;
LABEL_28:
            LODWORD(v24) = MsOsFeatureDescriptor;
            WPP_RECORDER_SF_qd(
              *(_QWORD *)(a1 + 392),
              2u,
              8u,
              v17,
              (__int64)&WPP_284f389f2fba3eba18632fb211154bfa_Traceguids,
              *(_QWORD *)(a1 + 224),
              v24);
            goto LABEL_53;
          }
          goto LABEL_53;
        }
        v20 = v28;
        if ( v28 == *(_DWORD *)PoolWithTag && RtlCompareMemory(PoolWithTag, v2, 0xAuLL) == 10 )
        {
          MsOsFeatureDescriptor = USBD_ValidateExtendedPropertyDescriptor(v2, v20);
          if ( MsOsFeatureDescriptor >= 0 )
          {
            MsOsFeatureDescriptor = USBD_InstallExtPropDescSections(v1, (__int64)v2, *v2);
            if ( MsOsFeatureDescriptor < 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              v17 = 54;
              goto LABEL_28;
            }
          }
          else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            v17 = 53;
            goto LABEL_28;
          }
LABEL_53:
          ExFreePoolWithTag(PoolWithTag, 0x43627355u);
          if ( v2 )
            ExFreePoolWithTag(v2, 0x43627355u);
          return;
        }
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          goto LABEL_53;
        v21 = 52;
      }
      else
      {
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          goto LABEL_53;
        v21 = 50;
      }
    }
    else
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        goto LABEL_53;
      v21 = 49;
    }
    LOBYTE(v16) = 2;
    WPP_RECORDER_SF_q(
      *(_QWORD *)(a1 + 392),
      v16,
      8,
      v21,
      (__int64)&WPP_284f389f2fba3eba18632fb211154bfa_Traceguids,
      *(_QWORD *)(a1 + 224));
    goto LABEL_53;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    v11 = 46;
    LOBYTE(v10) = 5;
    v12 = 1;
LABEL_57:
    WPP_RECORDER_SF_q(
      *(_QWORD *)(a1 + 392),
      v10,
      v12,
      v11,
      (__int64)&WPP_284f389f2fba3eba18632fb211154bfa_Traceguids,
      *(_QWORD *)(a1 + 224));
  }
}
