/*
 * XREFs of TxfFsctlReadBackupInformation @ 0x1C02634A8
 * Callers:
 *     TxfFsctl @ 0x1C0178F6C (TxfFsctl.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001F18 (NtfsRaiseStatusInternal.c)
 *     NtfsAcquireSharedFcb @ 0x1C0002F30 (NtfsAcquireSharedFcb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000A850 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C000E1C0 (NtfsReleaseFcbEx.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0050A90 (NtfsAttachRepairInfoPriv.c)
 *     TxfReadTxfDataAttribute @ 0x1C0188120 (TxfReadTxfDataAttribute.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01FFA8C (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

__int64 __fastcall TxfFsctlReadBackupInformation(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        unsigned __int16 *a4,
        _DWORD *a5)
{
  unsigned __int16 v7; // di
  __int64 v8; // r14
  __int64 v9; // rcx
  bool TxfDataAttribute; // dl
  __int64 v12; // r8
  __int64 v13; // r9
  int v14; // eax
  int v15; // edx
  __int128 v16; // [rsp+48h] [rbp-60h] BYREF
  __int128 v17; // [rsp+58h] [rbp-50h]
  __int128 v18; // [rsp+68h] [rbp-40h]
  __int64 v19; // [rsp+78h] [rbp-30h]
  unsigned int v20; // [rsp+B8h] [rbp+10h]

  v16 = 0LL;
  v17 = 0LL;
  v18 = 0LL;
  v19 = 0LL;
  v7 = 0;
  v20 = 0;
  v8 = *(_QWORD *)(a2 + 24);
  v9 = *(_QWORD *)(*(_QWORD *)(v8 + 168) + 320LL);
  if ( v9 == *(_QWORD *)(*(_QWORD *)(v9 + 16) + 6296LL)
    || _InterlockedCompareExchange((volatile signed __int32 *)(v9 + 132), 4, 4) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 2149122089LL, 2691776LL);
    return 2149122089LL;
  }
  else
  {
    if ( a4 && a3 >= 4 )
    {
      if ( a3 < 0x38 )
      {
        *(_DWORD *)a4 = 56;
        *a5 = 4;
        return 2147483653LL;
      }
      *(_OWORD *)a4 = 0LL;
      *((_OWORD *)a4 + 1) = 0LL;
      *((_OWORD *)a4 + 2) = 0LL;
      *((_QWORD *)a4 + 6) = 0LL;
      *(_DWORD *)a4 = 65592;
      NtfsAcquireSharedFcb(a1, *(_QWORD *)(v8 + 168), 0LL, 0);
      *((_QWORD *)a4 + 3) = *(_QWORD *)(*(_QWORD *)(v8 + 168) + 240LL);
      *((_QWORD *)a4 + 4) = *(_QWORD *)(*(_QWORD *)(v8 + 168) + 256LL);
      *((_QWORD *)a4 + 5) = *(_QWORD *)(*(_QWORD *)(v8 + 168) + 248LL);
      TxfDataAttribute = TxfReadTxfDataAttribute(a1, *(_QWORD *)(v8 + 168), (__int64)&v16);
      if ( TxfDataAttribute )
        *((_DWORD *)a4 + 12) = HIDWORD(v16);
      v12 = *(_QWORD *)(v8 + 168);
      v13 = v12 + 8;
      v14 = *(_DWORD *)(v12 + 8);
      if ( v14 == 5 || *(_DWORD *)(*(_QWORD *)(v12 + 320) + 88LL) == v14 )
      {
        if ( !TxfDataAttribute )
        {
          NtfsAttachCorruption_BadOrOrphanFRS(a1, 2u, 2691837, v13, (int *)(v12 + 8), v12, 0);
          NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x138002912FDLL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 2691837LL);
          NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v8 + 168) + 8, *(_QWORD *)(v8 + 168), 2691837LL);
        }
        *((_QWORD *)a4 + 2) = 0LL;
        *((_DWORD *)a4 + 2) |= 1u;
      }
      else if ( (*(_DWORD *)(v12 + 4) & 0x40000) != 0 )
      {
        if ( !TxfDataAttribute )
        {
          NtfsAttachCorruption_BadOrOrphanFRS(a1, 2u, 2691852, v13, (int *)(v12 + 8), v12, 0);
          NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x1390029130CLL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 2691852LL);
          NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v8 + 168) + 8, *(_QWORD *)(v8 + 168), 2691852LL);
        }
        *((_QWORD *)a4 + 2) = *(_QWORD *)(v12 + 312);
        *((_DWORD *)a4 + 2) |= 2u;
      }
      else
      {
        if ( *(int *)(v12 + 176) >= 0 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 2149122089LL, 2691880LL);
          v20 = -2145845207;
          goto LABEL_33;
        }
        if ( !TxfDataAttribute )
        {
          NtfsAttachCorruption_BadOrOrphanFRS(a1, 2u, 2691867, v13, (int *)(v12 + 8), v12, 0);
          NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x13A0029131BLL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 2691867LL);
          NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v8 + 168) + 8, *(_QWORD *)(v8 + 168), 2691867LL);
        }
        *((_QWORD *)a4 + 2) = v17;
        *((_DWORD *)a4 + 2) |= 4u;
      }
      if ( (*((_DWORD *)a4 + 2) & 3) != 0 )
        *((_DWORD *)a4 + 3) = ~(unsigned __int8)(*(_DWORD *)(*(_QWORD *)(v8 + 168) + 4LL) >> 20) & 3;
LABEL_33:
      NtfsReleaseFcbEx(a1, *(_QWORD *)(v8 + 168), 0);
      if ( !v20 )
      {
        v15 = 0;
        do
          v7 ^= a4[v15++];
        while ( 2 * (unsigned __int64)(unsigned int)(v15 + 1) <= 0x38 );
        a4[2] = v7;
        *a5 = *a4;
      }
      return v20;
    }
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 2691784LL);
    return 3221225485LL;
  }
}
