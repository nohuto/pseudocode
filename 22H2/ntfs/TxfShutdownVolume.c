/*
 * XREFs of TxfShutdownVolume @ 0x1C0167E3C
 * Callers:
 *     TxfSurpriseShutdownVolume @ 0x1C0055ED8 (TxfSurpriseShutdownVolume.c)
 *     NtfsCommonPnp @ 0x1C016328C (NtfsCommonPnp.c)
 *     NtfsLockVolume @ 0x1C0164BC0 (NtfsLockVolume.c)
 *     NtfsDismountVolume @ 0x1C016542C (NtfsDismountVolume.c)
 *     TxfShutdownVolumeNoRaise @ 0x1C02505E8 (TxfShutdownVolumeNoRaise.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C000A8E0 (NtfsReleaseFcbEx.c)
 *     NtfsCleanupIrpContext @ 0x1C000AE20 (NtfsCleanupIrpContext.c)
 *     NtfsReleaseVcb @ 0x1C000BAE0 (NtfsReleaseVcb.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000C180 (NtfsAcquireExclusiveFcb.c)
 *     NtfsDecrementCloseCounts @ 0x1C0018E60 (NtfsDecrementCloseCounts.c)
 *     TxfSeekNextRm @ 0x1C010C7E8 (TxfSeekNextRm.c)
 *     TxfSeekFirstRM @ 0x1C010C878 (TxfSeekFirstRM.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C0152D08 (NtfsAcquireExclusiveVcb.c)
 *     TxfShutdownRm @ 0x1C0168140 (TxfShutdownRm.c)
 *     TxfDeleteTxfRmcb @ 0x1C017929C (TxfDeleteTxfRmcb.c)
 */

void __fastcall TxfShutdownVolume(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  volatile signed __int32 *v7; // r14
  __int64 v8; // r15
  __int64 v9; // rcx
  __int64 v10; // rbx
  __int64 v11; // r13
  __int64 v12; // r12
  char v13; // [rsp+40h] [rbp-78h] BYREF
  char v14; // [rsp+41h] [rbp-77h]
  PVOID P[2]; // [rsp+48h] [rbp-70h] BYREF
  __int64 v16; // [rsp+58h] [rbp-60h]
  __int64 v17; // [rsp+60h] [rbp-58h]
  __int64 v18; // [rsp+68h] [rbp-50h]
  int v19; // [rsp+70h] [rbp-48h]
  __int64 v20; // [rsp+78h] [rbp-40h]
  char v21; // [rsp+D8h] [rbp+20h] BYREF

  v7 = 0LL;
  P[0] = 0LL;
  v18 = 0LL;
  v16 = 0LL;
  v13 = 1;
  v8 = 0LL;
  v17 = 0LL;
  v21 = 1;
  v14 = 0;
  if ( (*(_DWORD *)(a2 + 6484) & 2) != 0 )
  {
    NtfsAcquireExclusiveVcb(a1, a2, 1);
    v14 = 1;
    ExAcquireFastMutexUnsafe((PFAST_MUTEX)(a2 + 6304));
    *(_DWORD *)(a2 + 6484) |= 1u;
    v19 = *(_DWORD *)(a2 + 6480);
    ExReleaseFastMutexUnsafe((PFAST_MUTEX)(a2 + 6304));
    NtfsReleaseVcb(a1, a2);
    v14 = 0;
    if ( v19 )
    {
      TxfSeekFirstRM(a2, (volatile signed __int32 **)P);
      while ( 1 )
      {
        v7 = (volatile signed __int32 *)P[0];
        if ( !P[0] )
          break;
        v9 = 0LL;
        if ( P[0] == *(PVOID *)(*((_QWORD *)P[0] + 2) + 6296LL) )
          v9 = a5;
        TxfShutdownRm(a1, (__int64)P[0], 1, v9);
        *(_DWORD *)(a1 + 4) |= 0x400u;
        NtfsCleanupIrpContext(a1, 0);
        TxfSeekNextRm((volatile signed __int32 **)P);
      }
    }
    KeWaitForSingleObject((PVOID)(a2 + 6488), Executive, 0, 0, 0LL);
    ExAcquireFastMutexUnsafe((PFAST_MUTEX)(a2 + 6304));
    ExReleaseFastMutexUnsafe((PFAST_MUTEX)(a2 + 6304));
    NtfsAcquireExclusiveVcb(a1, a2, 1);
    v14 = 1;
    ExAcquireFastMutexUnsafe((PFAST_MUTEX)(a2 + 6304));
    v18 = *(_QWORD *)(a2 + 6288);
    v10 = v18;
    *(_QWORD *)(a2 + 6288) = 0LL;
    v11 = *(_QWORD *)(a2 + 6280);
    v20 = v11;
    *(_QWORD *)(a2 + 6280) = 0LL;
    ExReleaseFastMutexUnsafe((PFAST_MUTEX)(a2 + 6304));
    if ( v10 )
    {
      v12 = *(_QWORD *)(v10 + 168);
      v16 = v12;
      NtfsAcquireExclusiveFcb(a1, v12, v10, 1);
      v13 = 0;
      NtfsDecrementCloseCounts(a1, v10, 0LL, 1, 0, 0, &v13);
      if ( !v13 )
      {
        NtfsReleaseFcbEx(a1, v12, 0);
        v13 = 1;
      }
    }
    else
    {
      v12 = v16;
    }
    if ( v11 )
    {
      v8 = *(_QWORD *)(v11 + 168);
      v17 = v8;
      NtfsAcquireExclusiveFcb(a1, v8, v11, 1);
      v21 = 0;
      NtfsDecrementCloseCounts(a1, v11, 0LL, 1, 0, 0, &v21);
      if ( !v21 )
      {
        NtfsReleaseFcbEx(a1, v8, 0);
        v21 = 1;
      }
    }
    if ( !v21 && v8 )
      NtfsReleaseFcbEx(a1, v8, 0);
    if ( !v13 && v10 )
      NtfsReleaseFcbEx(a1, v12, 0);
    NtfsReleaseVcb(a1, a2);
    if ( v7 )
    {
      _InterlockedDecrement(v7 + 13);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)P[0] + 16, 0xFFFFFFFF) == 1 )
        TxfDeleteTxfRmcb(P[0]);
    }
  }
}
