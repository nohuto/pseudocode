/*
 * XREFs of IppDetectGatewayReachability @ 0x1C0094490
 * Callers:
 *     IppValidateSettingsOnReconnectWorker @ 0x1C00943C0 (IppValidateSettingsOnReconnectWorker.c)
 * Callees:
 *     IppResolveNeighbor @ 0x1C0036510 (IppResolveNeighbor.c)
 *     IppIsOffLinkRoute @ 0x1C004B49C (IppIsOffLinkRoute.c)
 *     RtlAcquireScalableReadLock @ 0x1C005C9C4 (RtlAcquireScalableReadLock.c)
 *     RtlReleaseScalableReadLock @ 0x1C005D830 (RtlReleaseScalableReadLock.c)
 *     IppDereferenceNeighbor @ 0x1C005F358 (IppDereferenceNeighbor.c)
 *     IppSendNeighborProbe @ 0x1C0094714 (IppSendNeighborProbe.c)
 *     __security_check_cookie @ 0x1C00A5030 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00A6EB0 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C00F9874 (McTemplateK0z_EtwWriteTransfer.c)
 */

char __fastcall IppDetectGatewayReachability(__int64 *a1)
{
  __int64 v1; // rax
  int v2; // r14d
  __int64 v4; // rdx
  KSPIN_LOCK *v5; // rsi
  unsigned int v6; // ebx
  char v7; // r13
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // r12
  _QWORD *PoolWithTagPriority; // rdi
  __int64 v12; // r9
  __int64 v13; // rdx
  __int64 v14; // r8
  __int64 v15; // rdx
  __int64 v16; // rcx
  _QWORD *v17; // rsi
  __int64 v18; // r14
  unsigned int i; // esi
  unsigned int v20; // r14d
  __int64 *v21; // r15
  __int64 *v22; // rbx
  __int64 v24; // r8
  KIRQL v25[4]; // [rsp+48h] [rbp-19h] BYREF
  unsigned __int16 v26; // [rsp+4Ch] [rbp-15h] BYREF
  unsigned int v27; // [rsp+50h] [rbp-11h] BYREF
  __int64 v28; // [rsp+58h] [rbp-9h] BYREF
  LARGE_INTEGER Interval; // [rsp+60h] [rbp-1h] BYREF
  _BYTE v30[32]; // [rsp+68h] [rbp+7h] BYREF

  v1 = *a1;
  v2 = 0;
  v25[0] = 0;
  v27 = 0;
  v4 = *(_QWORD *)(v1 + 40);
  v5 = (KSPIN_LOCK *)(v1 + 192);
  v28 = 0LL;
  v26 = 0;
  Interval.QuadPart = 0LL;
  v6 = 0;
  v7 = 1;
  (*(void (__fastcall **)(const IN6_ADDR *, _QWORD, _QWORD, _QWORD, _BYTE *, unsigned __int16 *))(v4 + 176))(
    &in6addr_loopback,
    0LL,
    0LL,
    0LL,
    v30,
    &v26);
  RtlAcquireScalableReadLock(v5, &v27, v25);
  if ( (int)PtGetExactMatch(v5[40], v30, v26, 0LL, &v28) < 0 )
    goto LABEL_32;
  v8 = v28;
  do
  {
    v9 = *(_QWORD *)(v8 + 8) - 8LL;
    if ( a1[2] == *(_QWORD *)(*(_QWORD *)(v8 + 48) + 16LL) && IppIsOffLinkRoute(v8) )
      ++v6;
    v8 = v9;
  }
  while ( v28 != v9 );
  if ( v6 )
  {
    v10 = v6;
    PoolWithTagPriority = ExAllocatePoolWithTagPriority((POOL_TYPE)512, 8LL * v6, 0x676E7049u, LowPoolPriority);
    if ( PoolWithTagPriority )
    {
      if ( (int)PtGetExactMatch(v5[40], v30, v26, 0LL, &v28) < 0 )
      {
        RtlReleaseScalableReadLock((__int64)v5, v27, v25[0]);
      }
      else
      {
        v12 = v28;
        v13 = v28;
        do
        {
          v14 = *(_QWORD *)(v13 + 8) - 8LL;
          if ( a1[2] == *(_QWORD *)(*(_QWORD *)(v13 + 48) + 16LL) && IppIsOffLinkRoute(v13) )
          {
            v16 = *(_QWORD *)(v15 + 144);
            PoolWithTagPriority[v2] = v16;
            _InterlockedIncrement((volatile signed __int32 *)(v16 + 4));
            v12 = v28;
            ++v2;
          }
          v13 = v14;
        }
        while ( v12 != v14 );
        RtlReleaseScalableReadLock((__int64)v5, v27, v25[0]);
        v7 = 0;
        v17 = PoolWithTagPriority;
        v18 = v6;
        do
        {
          IppSendNeighborProbe(*v17++);
          --v18;
        }
        while ( v18 );
        for ( i = 0; i < 2; ++i )
        {
          Interval.QuadPart = -5000000LL;
          KeDelayExecutionThread(0, 0, &Interval);
          v20 = 0;
          v21 = PoolWithTagPriority;
          do
          {
            if ( IppResolveNeighbor(*v21, 0LL, 0, 0) )
            {
              v7 = 1;
              goto LABEL_21;
            }
            ++v20;
            ++v21;
          }
          while ( v20 < v6 );
        }
LABEL_21:
        v22 = PoolWithTagPriority;
        do
        {
          IppDereferenceNeighbor(*v22++);
          --v10;
        }
        while ( v10 );
      }
      ExFreePoolWithTag(PoolWithTagPriority, 0);
    }
    else
    {
      RtlReleaseScalableReadLock((__int64)v5, v27, v25[0]);
      if ( dword_1C01FED64 == 1 && (byte_1C0206DA3 & 8) != 0 )
        McTemplateK0z_EtwWriteTransfer(
          &MICROSOFT_TCPIP_PROVIDER_Context,
          &TCPIP_MEMORY_FAILURES,
          v24,
          L"neighbor list for gateway reachability (IPNG)");
    }
  }
  else
  {
LABEL_32:
    RtlReleaseScalableReadLock((__int64)v5, v27, v25[0]);
  }
  return v7;
}
