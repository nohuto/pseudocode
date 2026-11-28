/*
 * XREFs of NtfsWriteZerosToPages @ 0x1C01F78E0
 * Callers:
 *     NtfsZeroDaxRange @ 0x1C01F80A0 (NtfsZeroDaxRange.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0010340 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x1C00207A8 (NtfsRaiseStatusInternal.c)
 *     WPP_SF_qq @ 0x1C0041E24 (WPP_SF_qq.c)
 *     WPP_SF_ @ 0x1C0043B84 (WPP_SF_.c)
 *     WPP_SF_di @ 0x1C0043C4C (WPP_SF_di.c)
 *     WPP_SF_diiiii @ 0x1C0043D10 (WPP_SF_diiiii.c)
 *     WPP_SF_qiiqdiid @ 0x1C0043EA0 (WPP_SF_qiiqdiid.c)
 *     MicrosoftTelemetryAssertTriggeredMsgKM @ 0x1C00660D4 (MicrosoftTelemetryAssertTriggeredMsgKM.c)
 */

__int64 __fastcall NtfsWriteZerosToPages(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        unsigned int *a5,
        int *a6,
        __int64 *a7)
{
  __int64 v7; // r10
  __int64 v11; // rcx
  __int64 v12; // r9
  unsigned int *v13; // r11
  unsigned int v14; // edx
  __int64 v15; // r12
  PDEVICE_OBJECT v16; // r8
  unsigned int v17; // r14d
  signed __int64 v18; // r13
  __int64 v19; // rbx
  signed __int64 v20; // r14
  signed __int64 v21; // r8
  void *v22; // rbx
  bool v23; // zf
  __int64 result; // rax
  __int64 v25; // [rsp+28h] [rbp-70h]
  __int64 v26; // [rsp+30h] [rbp-68h]
  __int64 v27; // [rsp+38h] [rbp-60h]
  __int64 v28; // [rsp+40h] [rbp-58h]
  unsigned int v29; // [rsp+60h] [rbp-38h]
  __int64 v30; // [rsp+68h] [rbp-30h]
  unsigned int v31; // [rsp+B0h] [rbp+18h]
  __int64 v32; // [rsp+B8h] [rbp+20h]

  v32 = a4;
  v7 = a4;
  v11 = *a7;
  if ( a3 < *a7 )
  {
    MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"StartingZero >= *ExtentsDescriptorStartOffset");
    v11 = *a7;
    v7 = v32;
  }
  v12 = a3 - v11;
  v30 = a3 - v11;
  v13 = a5;
  v14 = a5[1];
  if ( v14 >= *a5 )
    v14 = *a5;
  v29 = v14;
  v15 = v11;
  v16 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0) )
  {
    WPP_SF_qiiqdiid(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      (unsigned int)*a6,
      (__int64)WPP_GLOBAL_Control,
      a2,
      a3,
      v7,
      a5,
      *a6,
      v11,
      a3 - v11,
      v14);
    v15 = *a7;
    v12 = v30;
    v13 = a5;
    v14 = v29;
  }
  v17 = *a6;
  while ( 1 )
  {
    v31 = v17;
    if ( v17 >= v14 )
      break;
    v18 = *(_QWORD *)&v13[4 * v17 + 4] << 12;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0) )
    {
      v28 = v15;
      v27 = v12;
      v26 = *(_QWORD *)&v13[4 * v17 + 4] << 12;
      v25 = *(_QWORD *)&v13[4 * v17 + 4];
      WPP_SF_diiiii(*((_QWORD *)WPP_GLOBAL_Control + 3));
      v12 = v30;
      v13 = a5;
    }
    if ( v12 <= 0 )
    {
      v19 = *(_QWORD *)&v13[4 * v17 + 2] << 12;
      v20 = v18;
      goto LABEL_29;
    }
    if ( v12 < v18 )
    {
      v19 = v12 + (*(_QWORD *)&v13[4 * v17 + 2] << 12);
      v20 = v18 - v12;
      v30 = 0LL;
LABEL_29:
      v21 = v32;
      if ( v20 > v32 )
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0) )
        {
          WPP_SF_qq(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            0xEu,
            (__int64)&WPP_7708a80f88483d22936b2be73b44ddae_Traceguids,
            v20,
            v32,
            v25,
            v26,
            v27,
            v28);
          v21 = v32;
        }
        v20 = v21;
      }
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0) )
      {
        WPP_SF_qq(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0xFu,
          (__int64)&WPP_7708a80f88483d22936b2be73b44ddae_Traceguids,
          v19,
          v20);
      }
      v22 = (void *)MmMapIoSpaceEx(v19, v20, 4LL);
      if ( !v22 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 330211LL);
        NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 330211LL);
      }
      RtlFillNonVolatileMemory(*(PVOID *)(*(_QWORD *)(*(_QWORD *)(a1 + 96) + 9712LL) + 32LL), v22, v20, 0, 3u);
      MmUnmapIoSpace(v22, v20);
      v32 -= v20;
      v17 = v31;
      v23 = v32 == 0;
      if ( v32 <= 0 )
        goto LABEL_51;
LABEL_48:
      v12 = v30;
      goto LABEL_49;
    }
    v12 -= v18;
    v30 = v12;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0) )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xDu, (__int64)&WPP_7708a80f88483d22936b2be73b44ddae_Traceguids);
      goto LABEL_48;
    }
LABEL_49:
    ++v17;
    v15 += v18;
    v13 = a5;
    v14 = v29;
  }
  v23 = v32 == 0;
LABEL_51:
  if ( !v23 )
    MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"ByteCount == 0");
  *a6 = v17;
  *a7 = v15;
  result = (__int64)&WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control )
  {
    result = *((unsigned int *)WPP_GLOBAL_Control + 11);
    if ( (result & 4) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0) )
    {
      return WPP_SF_di(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x10u, (__int64)v16, *a6, v15);
    }
  }
  return result;
}
