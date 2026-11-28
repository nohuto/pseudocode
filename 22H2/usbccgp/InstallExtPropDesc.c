/*
 * XREFs of InstallExtPropDesc @ 0x1C0026E10
 * Callers:
 *     DispatchPdoPnp @ 0x1C0022710 (DispatchPdoPnp.c)
 * Callees:
 *     WPP_RECORDER_SF_q @ 0x1C00062F0 (WPP_RECORDER_SF_q.c)
 *     WPP_RECORDER_SF_ @ 0x1C0006580 (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_qd @ 0x1C0006630 (WPP_RECORDER_SF_qd.c)
 *     WPP_RECORDER_SF_d @ 0x1C0006810 (WPP_RECORDER_SF_d.c)
 *     GetFunctionMsOs20VendorRevision @ 0x1C000D3CC (GetFunctionMsOs20VendorRevision.c)
 *     USBD_InstallExtPropDescSections @ 0x1C0013ACC (USBD_InstallExtPropDescSections.c)
 *     USBD_ValidateExtendedPropertyDescriptor @ 0x1C0013E74 (USBD_ValidateExtendedPropertyDescriptor.c)
 *     GetPdoRegistryParameter @ 0x1C00273C0 (GetPdoRegistryParameter.c)
 *     GetMsOsFeatureDescriptor @ 0x1C0028580 (GetMsOsFeatureDescriptor.c)
 *     InstallMsOs20RegistryValues @ 0x1C002BA24 (InstallMsOs20RegistryValues.c)
 *     SetPdoRegistryParameter @ 0x1C002C414 (SetPdoRegistryParameter.c)
 */

void __fastcall InstallExtPropDesc(__int64 a1)
{
  _DEVICE_OBJECT *v1; // r14
  _DWORD *v2; // rdi
  int v4; // edx
  int PdoRegistryParameter; // ecx
  int v6; // edx
  int v7; // ecx
  int v8; // edx
  int v9; // eax
  int v10; // edx
  __int64 v11; // rcx
  __int64 Pool2; // rax
  int v13; // edx
  unsigned int *v14; // rsi
  int MsOsFeatureDescriptor; // eax
  int v16; // edx
  unsigned __int16 v17; // r9
  __int64 v18; // rax
  int v19; // r9d
  unsigned int v20; // r15d
  __int64 v21; // [rsp+28h] [rbp-38h]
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
      (__int64)&WPP_923462c9a55f3d72c22b54b2690f8834_Traceguids,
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
    WPP_RECORDER_SF_d(*(_QWORD *)(a1 + 392), v6, 1, 44, (__int64)&WPP_923462c9a55f3d72c22b54b2690f8834_Traceguids, v7);
  }
  if ( !GetFunctionMsOs20VendorRevision(a1, &v25)
    && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
    && LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(v8) = 5;
    WPP_RECORDER_SF_(*(_QWORD *)(a1 + 392), v8, 1, 45, (__int64)&WPP_923462c9a55f3d72c22b54b2690f8834_Traceguids);
  }
  LOBYTE(v23) = 0;
  v9 = GetPdoRegistryParameter(v1, aExtpropdescsem, 0LL, 0LL, 0LL, 0LL, v23);
  v10 = v25;
  if ( v9 >= 0 && v27 == *(unsigned __int16 *)(*(_QWORD *)(a1 + 232) + 108LL) && v26 == v25 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
      {
        LOBYTE(v10) = 5;
        WPP_RECORDER_SF_q(
          *(_QWORD *)(a1 + 392),
          v10,
          1,
          46,
          (__int64)&WPP_923462c9a55f3d72c22b54b2690f8834_Traceguids,
          *(_QWORD *)(a1 + 224));
      }
    }
    return;
  }
  v11 = *(_QWORD *)(a1 + 232);
  v27 = *(unsigned __int16 *)(v11 + 108);
  v26 = v25;
  if ( *(_QWORD *)(v11 + 1128) )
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
  Pool2 = ExAllocatePool2(64LL, 10LL, 1130525525LL);
  v14 = (unsigned int *)Pool2;
  if ( !Pool2 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v13) = 2;
      WPP_RECORDER_SF_q(
        *(_QWORD *)(a1 + 392),
        v13,
        8,
        47,
        (__int64)&WPP_923462c9a55f3d72c22b54b2690f8834_Traceguids,
        *(_QWORD *)(a1 + 224));
    }
    return;
  }
  LOBYTE(v13) = 1;
  MsOsFeatureDescriptor = GetMsOsFeatureDescriptor(
                            *(_QWORD *)(a1 + 232),
                            v13,
                            *(unsigned __int8 *)(a1 + 8),
                            5,
                            Pool2,
                            10,
                            (__int64)&v28);
  if ( MsOsFeatureDescriptor < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      goto LABEL_56;
    v17 = 48;
    goto LABEL_30;
  }
  if ( v28 != 10
    || *v14 < 0xA
    || (v16 = 256, *((_WORD *)v14 + 2) != 256)
    || *((_WORD *)v14 + 3) != 5
    || !*((_WORD *)v14 + 4) )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      goto LABEL_56;
    v19 = 49;
    goto LABEL_54;
  }
  v18 = ExAllocatePool2(64LL, *v14, 1130525525LL);
  v2 = (_DWORD *)v18;
  if ( !v18 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      goto LABEL_56;
    v19 = 50;
    v21 = *(_QWORD *)(a1 + 224);
    goto LABEL_55;
  }
  LOBYTE(v16) = 1;
  MsOsFeatureDescriptor = GetMsOsFeatureDescriptor(
                            *(_QWORD *)(a1 + 232),
                            v16,
                            *(unsigned __int8 *)(a1 + 8),
                            5,
                            v18,
                            *v14,
                            (__int64)&v28);
  if ( MsOsFeatureDescriptor < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      goto LABEL_56;
    v17 = 51;
    goto LABEL_30;
  }
  v20 = v28;
  if ( v28 != *v14 || RtlCompareMemory(v14, v2, 0xAuLL) != 10 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      goto LABEL_56;
    v19 = 52;
LABEL_54:
    v21 = *(_QWORD *)(a1 + 224);
LABEL_55:
    LOBYTE(v16) = 2;
    WPP_RECORDER_SF_q(
      *(_QWORD *)(a1 + 392),
      v16,
      8,
      v19,
      (__int64)&WPP_923462c9a55f3d72c22b54b2690f8834_Traceguids,
      v21);
    goto LABEL_56;
  }
  MsOsFeatureDescriptor = USBD_ValidateExtendedPropertyDescriptor(v2, v20);
  if ( MsOsFeatureDescriptor < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      goto LABEL_56;
    v17 = 53;
LABEL_30:
    LODWORD(v24) = MsOsFeatureDescriptor;
    WPP_RECORDER_SF_qd(
      *(_QWORD *)(a1 + 392),
      2u,
      8u,
      v17,
      (__int64)&WPP_923462c9a55f3d72c22b54b2690f8834_Traceguids,
      *(_QWORD *)(a1 + 224),
      v24);
    goto LABEL_56;
  }
  MsOsFeatureDescriptor = USBD_InstallExtPropDescSections(v1, (__int64)v2, *v2);
  if ( MsOsFeatureDescriptor < 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v17 = 54;
    goto LABEL_30;
  }
LABEL_56:
  ExFreePoolWithTag(v14, 0x43627355u);
  if ( v2 )
    ExFreePoolWithTag(v2, 0x43627355u);
}
