/*
 * XREFs of GetHIDRawReportDescriptor @ 0x1C003636C
 * Callers:
 *     HidpGetDeviceDescriptor @ 0x1C00365A8 (HidpGetDeviceDescriptor.c)
 * Callees:
 *     WPP_RECORDER_SF_qd @ 0x1C000A630 (WPP_RECORDER_SF_qd.c)
 *     WPP_RECORDER_SF_qdd @ 0x1C0010650 (WPP_RECORDER_SF_qdd.c)
 *     memset @ 0x1C00142C0 (memset.c)
 *     TraceLoggingIrpIoctlFailed @ 0x1C0017A58 (TraceLoggingIrpIoctlFailed.c)
 *     WPP_RECORDER_SF_qdiDd @ 0x1C001BAE8 (WPP_RECORDER_SF_qdiDd.c)
 *     HidpCallDriverSynchronous @ 0x1C00366A0 (HidpCallDriverSynchronous.c)
 */

__int64 __fastcall GetHIDRawReportDescriptor(__int64 a1, __int64 a2, unsigned int a3)
{
  __int64 v3; // rbp
  __int64 v4; // rsi
  PVOID PoolWithTag; // rax
  void *v7; // r15
  int v8; // r12d
  __int64 v9; // rax
  int v10; // eax
  int v11; // edx
  int v12; // r8d
  int v13; // r9d
  unsigned int v14; // esi
  __int64 v15; // rax
  __int64 v16; // rax
  int v17; // r9d
  __int64 v18; // rcx
  int v20; // [rsp+20h] [rbp-58h]
  __int64 v21; // [rsp+88h] [rbp+10h]

  v21 = a2;
  v3 = a3;
  v4 = a2;
  if ( !a3 )
  {
    v14 = -1073741668;
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      return v14;
    v16 = *(_QWORD *)a1;
    v17 = 14;
    v18 = *(_QWORD *)(a1 + 672);
    goto LABEL_22;
  }
  PoolWithTag = ExAllocatePoolWithTag(NonPagedPoolNx, a3, 0x43646948u);
  v7 = PoolWithTag;
  if ( !PoolWithTag )
  {
    v14 = -1073741670;
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      return v14;
    v16 = *(_QWORD *)a1;
    v17 = 13;
    v18 = *(_QWORD *)(a1 + 672);
LABEL_22:
    LOBYTE(a2) = 3;
    WPP_RECORDER_SF_qd(v18, a2, 2, v17, (__int64)&WPP_56896a12bf0c3c48c619c1319d1721e3_Traceguids, v16, v14);
    return v14;
  }
  memset(PoolWithTag, 0, (unsigned int)v3);
  v8 = 0;
  while ( 1 )
  {
    v9 = *(_QWORD *)(v4 + 184);
    *(_QWORD *)(v4 + 112) = v7;
    *(_BYTE *)(v9 - 72) = 15;
    *(_DWORD *)(v9 - 64) = v3;
    *(_DWORD *)(v9 - 48) = 720903;
    v10 = HidpCallDriverSynchronous(*(_QWORD *)a1, v4);
    v14 = v10;
    if ( v10 >= 0 )
      break;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v11) = 3;
      WPP_RECORDER_SF_qdd(
        *(_QWORD *)(a1 + 672),
        v11,
        2,
        11,
        (__int64)&WPP_56896a12bf0c3c48c619c1319d1721e3_Traceguids,
        *(_QWORD *)a1,
        v8,
        v10);
    }
LABEL_11:
    if ( (unsigned int)++v8 >= 3 )
      goto LABEL_14;
    v4 = v21;
  }
  v15 = *(_QWORD *)(v21 + 56);
  if ( v15 != v3 )
  {
    v14 = -1073741668;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_SF_qdiDd(*(_QWORD *)(a1 + 672), v11, v12, v13, v20, *(_QWORD *)a1, v8, v15, v3);
    TraceLoggingIrpIoctlFailed(a1, 720903LL, (__int64)"Returned length does not match");
    goto LABEL_11;
  }
  *(_DWORD *)(a1 + 144) = v3;
  *(_QWORD *)(a1 + 136) = v7;
LABEL_14:
  if ( (v14 & 0x80000000) != 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v11) = 3;
      WPP_RECORDER_SF_qd(
        *(_QWORD *)(a1 + 672),
        v11,
        2,
        12,
        (__int64)&WPP_56896a12bf0c3c48c619c1319d1721e3_Traceguids,
        *(_QWORD *)a1,
        3);
    }
    ExFreePoolWithTag(v7, 0);
  }
  return v14;
}
