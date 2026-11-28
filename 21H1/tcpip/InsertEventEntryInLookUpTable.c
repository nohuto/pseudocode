/*
 * XREFs of InsertEventEntryInLookUpTable @ 0x1C00926E0
 * Callers:
 *     WfpAlepReAuthTelemetry @ 0x1C0008870 (WfpAlepReAuthTelemetry.c)
 *     IpNlpSetSessionInfo @ 0x1C00255D0 (IpNlpSetSessionInfo.c)
 *     Ipv4pFragmentPacketHelper @ 0x1C003AB30 (Ipv4pFragmentPacketHelper.c)
 *     WfpAleReauthorizePerfCounterIncrement @ 0x1C0040C80 (WfpAleReauthorizePerfCounterIncrement.c)
 *     WfpAleAuthorizeAccept @ 0x1C0044150 (WfpAleAuthorizeAccept.c)
 *     WfpAlepReauthorizeInboundConnection @ 0x1C0047FD0 (WfpAlepReauthorizeInboundConnection.c)
 *     WfpAleAuthorizeReceive @ 0x1C004A150 (WfpAleAuthorizeReceive.c)
 *     WfpAleAuthorizeConnect @ 0x1C0059698 (WfpAleAuthorizeConnect.c)
 *     WfpAleAuthorizeSend @ 0x1C006A8F4 (WfpAleAuthorizeSend.c)
 *     Ipv6pFragmentPacketHelper @ 0x1C00796F0 (Ipv6pFragmentPacketHelper.c)
 *     RawCreateEndpoint @ 0x1C008B1C0 (RawCreateEndpoint.c)
 *     TraceVailGuestPortFailure @ 0x1C00F42B8 (TraceVailGuestPortFailure.c)
 *     WfpAlepAuthTelemetry @ 0x1C01380DC (WfpAlepAuthTelemetry.c)
 * Callees:
 *     CreateNewEventEntry @ 0x1C0092B3C (CreateNewEventEntry.c)
 *     EnableFlushTimer @ 0x1C0092DAC (EnableFlushTimer.c)
 *     memcmp @ 0x1C009C2F0 (memcmp.c)
 */

__int64 __fastcall InsertEventEntryInLookUpTable(
        __int64 a1,
        int a2,
        unsigned __int8 a3,
        __int64 a4,
        unsigned __int8 a5)
{
  __int64 v5; // rbx
  signed __int64 v6; // rdi
  unsigned int v7; // r13d
  unsigned int v8; // ecx
  unsigned __int64 v9; // r10
  int v10; // eax
  unsigned __int8 v11; // r14
  __int64 v12; // r15
  unsigned __int8 v13; // r8
  __int64 v14; // rdx
  __int64 v15; // r10
  unsigned __int64 i; // r8
  int v17; // eax
  __int64 v18; // rcx
  int v19; // r12d
  __int64 v20; // rsi
  __int64 v21; // rcx
  volatile signed __int64 *v22; // r8
  __int64 v23; // r9
  volatile signed __int64 *j; // rsi
  volatile signed __int64 v25; // rbp
  __int64 v26; // r15
  int v27; // eax
  unsigned int k; // esi
  signed __int64 v29; // rdx
  __int64 v30; // rax
  int v31; // r10d
  unsigned int v32; // esi
  volatile LONG *v33; // rcx
  signed __int64 v35; // rcx
  BOOL v36; // eax
  unsigned int NewEventEntry; // eax
  unsigned int v38; // eax
  signed __int64 v39; // [rsp+40h] [rbp-68h] BYREF
  void *Buf1; // [rsp+48h] [rbp-60h]
  __int64 CurrentIrql; // [rsp+50h] [rbp-58h]
  unsigned int v42; // [rsp+B0h] [rbp+8h]
  char v44; // [rsp+C0h] [rbp+18h]

  v5 = *(_QWORD *)(a1 + 48);
  v6 = 0LL;
  v7 = a3;
  v39 = 0LL;
  v8 = 0;
  v42 = 0;
  v9 = 0LL;
  Buf1 = (void *)(a4 + 16);
  do
  {
    v10 = *(unsigned __int8 *)(a4 + 16 + v9++);
    v8 = ((1025 * (v8 + v10)) >> 6) ^ (1025 * (v8 + v10));
  }
  while ( v9 < 8 );
  v11 = a5;
  v12 = a4;
  v13 = a5 + 2;
  if ( (unsigned __int8)(a5 + 2) < (unsigned __int8)v7 )
  {
    v14 = a4 + 16LL * v13;
    v15 = (unsigned __int8)(v7 - v13);
    do
    {
      for ( i = 0LL; i < *(unsigned int *)(v14 + 8); v8 = ((1025 * (v8 + v17)) >> 6) ^ (1025 * (v8 + v17)) )
      {
        v17 = *(unsigned __int8 *)(i + *(_QWORD *)v14);
        ++i;
      }
      v14 += 16LL;
      --v15;
    }
    while ( v15 );
  }
  v18 = (9 * v8) ^ ((9 * v8) >> 11);
  v19 = 32769 * v18;
  v20 = v18 & 0x1F;
  CurrentIrql = KeGetCurrentIrql();
  if ( (unsigned __int8)CurrentIrql < 2u )
  {
    if ( !(unsigned int)KeIsExecutingDpc(v18) )
    {
      ExAcquirePushLockSharedEx(v5 + 272, 0LL);
      v44 = 0;
      goto LABEL_12;
    }
    if ( *(_BYTE *)(v5 + 373) )
      KeBugCheckEx(0xD1u, v5 + 280, KeGetCurrentIrql(), 1uLL, 0LL);
    ExAcquireSpinLockShared((PEX_SPIN_LOCK)(v5 + 280));
  }
  else
  {
    if ( *(_BYTE *)(v5 + 373) )
      KeBugCheckEx(0xD1u, v5 + 280, KeGetCurrentIrql(), 1uLL, 0LL);
    ExAcquireSpinLockSharedAtDpcLevel((PEX_SPIN_LOCK)(v5 + 280));
  }
  v44 = 1;
LABEL_12:
  for ( j = (volatile signed __int64 *)(v5 + 8 * v20);
        ;
        j = (volatile signed __int64 *)((((__int64)v27 >> 63) & 0xFFFFFFFFFFFFFFF8uLL) + v25 + 32) )
  {
    if ( !*j )
    {
      if ( *(_DWORD *)(v5 + 256) >= 0x400u )
      {
        ++*(_DWORD *)(v5 + 316);
        v32 = -1073741789;
        goto LABEL_32;
      }
      if ( !v6 )
      {
        LOBYTE(v21) = *(_BYTE *)(v5 + 373);
        LOBYTE(v22) = v7;
        NewEventEntry = CreateNewEventEntry(v21, a2, (_DWORD)v22, v12, v11, v19, (__int64)&v39);
        v6 = v39;
        v42 = NewEventEntry;
        if ( !v39 )
        {
          v32 = NewEventEntry;
          if ( NewEventEntry == -1073741801 )
            ++*(_DWORD *)(v5 + 320);
          else
            ++*(_DWORD *)(v5 + 324);
          goto LABEL_32;
        }
      }
      if ( !_InterlockedCompareExchange64(j, v6, 0LL) )
      {
        v39 = 0LL;
        if ( _InterlockedIncrement((volatile signed __int32 *)(v5 + 256)) == 1 )
          EnableFlushTimer(*(_QWORD *)(v5 + 360), *(unsigned int *)(v5 + 368));
        v38 = *(_DWORD *)(v5 + 256);
        v6 = v39;
        v32 = v42;
        if ( *(_DWORD *)(v5 + 304) < v38 )
          *(_DWORD *)(v5 + 304) = v38;
        goto LABEL_32;
      }
      v6 = v39;
    }
    v25 = *j;
    LODWORD(v21) = *(_DWORD *)(*j + 40);
    if ( v19 == (_DWORD)v21 )
    {
      v26 = *(_QWORD *)(v25 + 16);
      v27 = memcmp(Buf1, (const void *)(v26 + 16), 8uLL);
      if ( !v27 )
      {
        for ( k = *(unsigned __int8 *)(v25 + 45) + 2; k < v7; ++k )
        {
          v23 = a4;
          v21 = 16LL * k;
          v27 = *(_DWORD *)(v21 + a4 + 8) - *(_DWORD *)(v21 + v26 + 8);
          if ( v27 )
            goto LABEL_22;
          v27 = memcmp(*(const void **)(v21 + a4), *(const void **)(v21 + v26), *(unsigned int *)(v21 + a4 + 8));
          if ( v27 )
            goto LABEL_22;
        }
        v27 = 0;
LABEL_22:
        v11 = a5;
      }
      v12 = a4;
    }
    else
    {
      v27 = v19 - v21;
    }
    if ( !v27 )
      break;
  }
  if ( v25 )
  {
    LOBYTE(v23) = 2;
    if ( v11 )
    {
      while ( 2 )
      {
        v29 = **(_QWORD **)(v12 + 16LL * (unsigned __int8)v23);
        v30 = *(_QWORD *)(v25 + 16);
        v31 = *(unsigned __int8 *)(v30 + 16LL * (unsigned __int8)v23 + 13);
        v22 = *(volatile signed __int64 **)(v30 + 16LL * (unsigned __int8)v23);
        if ( v31 == 113 )
        {
          _InterlockedExchangeAdd64(v22, v29);
          goto LABEL_29;
        }
        if ( (unsigned int)(v31 - 114) <= 1 )
        {
          while ( 2 )
          {
            v35 = *v22;
            if ( (_BYTE)v31 != 114 )
            {
              if ( v29 <= v35 )
              {
                v36 = 0;
LABEL_43:
                if ( !v36 )
                  goto LABEL_29;
              }
              if ( v35 == _InterlockedCompareExchange64(v22, v29, v35) )
                goto LABEL_29;
              continue;
            }
            break;
          }
          v36 = v29 < v35;
          goto LABEL_43;
        }
LABEL_29:
        LOBYTE(v23) = v23 + 1;
        if ( (unsigned __int8)v23 < (unsigned int)v11 + 2 )
          continue;
        break;
      }
      v6 = v39;
    }
  }
  v32 = v42;
LABEL_32:
  if ( v44 )
  {
    v33 = (volatile LONG *)(v5 + 280);
    if ( (unsigned __int8)CurrentIrql < 2u )
      ExReleaseSpinLockShared(v33, CurrentIrql);
    else
      ExReleaseSpinLockSharedFromDpcLevel(v33);
  }
  else
  {
    ExReleasePushLockSharedEx(v5 + 272, 0LL, v22, v23);
  }
  if ( v6 )
    ExFreePoolWithTag(*(PVOID *)(v6 + 16), 0);
  return v32;
}
