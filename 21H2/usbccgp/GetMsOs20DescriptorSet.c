/*
 * XREFs of GetMsOs20DescriptorSet @ 0x1C0027508
 * Callers:
 *     StartParentFdo @ 0x1C0025040 (StartParentFdo.c)
 * Callees:
 *     WPP_RECORDER_SF_d @ 0x1C00047C0 (WPP_RECORDER_SF_d.c)
 *     WPP_RECORDER_SF_ @ 0x1C00067D0 (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_dd @ 0x1C0008990 (WPP_RECORDER_SF_dd.c)
 *     Feature_2453382459__private_IsEnabledDeviceUsage @ 0x1C000D478 (Feature_2453382459__private_IsEnabledDeviceUsage.c)
 *     memset @ 0x1C00102C0 (memset.c)
 *     WPP_RECORDER_SF_D @ 0x1C00113BC (WPP_RECORDER_SF_D_ea_1C00113BC.c)
 *     GetMsOsFeatureDescriptor @ 0x1C00285A0 (GetMsOsFeatureDescriptor.c)
 */

__int64 __fastcall GetMsOs20DescriptorSet(__int64 a1)
{
  void *v2; // rbp
  __int64 Pool2; // rax
  int v4; // edx
  _WORD *v5; // rsi
  int MsOsFeatureDescriptor; // ebx
  int v7; // edx
  unsigned __int16 v8; // cx
  void *v9; // rax
  int v10; // edx
  int v11; // r9d
  __int64 v13; // [rsp+28h] [rbp-30h]
  __int64 v14; // [rsp+28h] [rbp-30h]
  __int64 v15; // [rsp+30h] [rbp-28h]
  int v16; // [rsp+68h] [rbp+10h] BYREF

  v16 = 0;
  v2 = 0LL;
  Pool2 = ExAllocatePool2(64LL, 10LL, 1130525525LL);
  v5 = (_WORD *)Pool2;
  if ( !Pool2 )
  {
    MsOsFeatureDescriptor = -1073741670;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v4) = 2;
      WPP_RECORDER_SF_(*(_QWORD *)(a1 + 1376), v4, 8, 27, (__int64)&WPP_88310587d3bd356a1efa0764fe46c5cd_Traceguids);
    }
LABEL_34:
    *(_QWORD *)(a1 + 1128) = 0LL;
    if ( (unsigned int)Feature_2453382459__private_IsEnabledDeviceUsage() )
      *(_DWORD *)(a1 + 1136) = 0;
    if ( MsOsFeatureDescriptor == -1073741637 )
      return 0;
    return (unsigned int)MsOsFeatureDescriptor;
  }
  *(_QWORD *)Pool2 = 0LL;
  *(_WORD *)(Pool2 + 8) = 0;
  MsOsFeatureDescriptor = GetMsOsFeatureDescriptor(a1, 0, 0, 7, Pool2, 10, (__int64)&v16);
  if ( MsOsFeatureDescriptor < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v7) = 4;
      WPP_RECORDER_SF_d(
        *(_QWORD *)(a1 + 1376),
        v7,
        1,
        28,
        (__int64)&WPP_88310587d3bd356a1efa0764fe46c5cd_Traceguids,
        MsOsFeatureDescriptor);
    }
    goto LABEL_28;
  }
  if ( v16 != 10 || *v5 != 10 || v5[1] )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
LABEL_27:
      MsOsFeatureDescriptor = -1073741668;
      goto LABEL_28;
    }
    v11 = 29;
LABEL_26:
    LOBYTE(v7) = 4;
    WPP_RECORDER_SF_(*(_QWORD *)(a1 + 1376), v7, 1, v11, (__int64)&WPP_88310587d3bd356a1efa0764fe46c5cd_Traceguids);
    goto LABEL_27;
  }
  if ( (unsigned int)Feature_2453382459__private_IsEnabledDeviceUsage() )
  {
    v8 = v5[4];
    if ( v8 < 0xAu )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LODWORD(v15) = 10;
        LODWORD(v13) = (unsigned __int16)v5[4];
        WPP_RECORDER_SF_dd(
          *(_QWORD *)(a1 + 1376),
          4u,
          1u,
          0x1Eu,
          (__int64)&WPP_88310587d3bd356a1efa0764fe46c5cd_Traceguids,
          v13,
          v15);
      }
      goto LABEL_27;
    }
  }
  else
  {
    v8 = v5[4];
  }
  v9 = (void *)ExAllocatePool2(64LL, v8, 1130525525LL);
  v2 = v9;
  if ( !v9 )
  {
    MsOsFeatureDescriptor = -1073741670;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v10) = 2;
      WPP_RECORDER_SF_(*(_QWORD *)(a1 + 1376), v10, 8, 31, (__int64)&WPP_88310587d3bd356a1efa0764fe46c5cd_Traceguids);
    }
    goto LABEL_28;
  }
  memset(v9, 0, (unsigned __int16)v5[4]);
  MsOsFeatureDescriptor = GetMsOsFeatureDescriptor(a1, 0, 0, 7, (__int64)v2, (unsigned __int16)v5[4], (__int64)&v16);
  if ( MsOsFeatureDescriptor >= 0 )
  {
    if ( v16 == (unsigned __int16)v5[4] )
      goto LABEL_28;
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      goto LABEL_27;
    v11 = 33;
    goto LABEL_26;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LODWORD(v14) = MsOsFeatureDescriptor;
    WPP_RECORDER_SF_D(
      *(_QWORD *)(a1 + 1376),
      2u,
      8u,
      0x20u,
      (__int64)&WPP_88310587d3bd356a1efa0764fe46c5cd_Traceguids,
      v14);
  }
LABEL_28:
  ExFreePoolWithTag(v5, 0x43627355u);
  if ( MsOsFeatureDescriptor < 0 )
  {
    if ( v2 )
      ExFreePoolWithTag(v2, 0x43627355u);
    goto LABEL_34;
  }
  if ( (unsigned int)Feature_2453382459__private_IsEnabledDeviceUsage() )
    *(_DWORD *)(a1 + 1136) = v16;
  *(_QWORD *)(a1 + 1128) = v2;
  return (unsigned int)MsOsFeatureDescriptor;
}
