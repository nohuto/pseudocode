/*
 * XREFs of TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink @ 0x1C017DC38
 * Callers:
 *     TxfRemoveLink @ 0x1C017CFC4 (TxfRemoveLink.c)
 *     TxfDoAddRemoveNameWork @ 0x1C0268F04 (TxfDoAddRemoveNameWork.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C000A8E0 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000C180 (NtfsAcquireExclusiveFcb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0010340 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x1C00207A8 (NtfsRaiseStatusInternal.c)
 *     memcmp @ 0x1C0034450 (memcmp.c)
 *     memset @ 0x1C0034840 (memset.c)
 *     NtfsCreateLcb @ 0x1C00D8A10 (NtfsCreateLcb.c)
 *     NtfsBuildNormalizedNameWithTxfIsolation @ 0x1C00D9774 (NtfsBuildNormalizedNameWithTxfIsolation.c)
 *     NtfsLookupExternalAttribute @ 0x1C00D9850 (NtfsLookupExternalAttribute.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00DBAA0 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsLookupInFileRecord @ 0x1C00DD050 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C00E7340 (NtfsCleanupAttributeContext.c)
 *     NtfsCreateFcb @ 0x1C01354F0 (NtfsCreateFcb.c)
 *     NtfsCreateScb @ 0x1C0137180 (NtfsCreateScb.c)
 *     TxfAllocateAndStoreNameForTxfLogging @ 0x1C017C16C (TxfAllocateAndStoreNameForTxfLogging.c)
 *     TxfSearchNoRenameList @ 0x1C017CA38 (TxfSearchNoRenameList.c)
 *     TxfSearchAddTxfFcbCleanupList @ 0x1C01A1750 (TxfSearchAddTxfFcbCleanupList.c)
 *     TxfCompareNameForTxfLogging @ 0x1C0256CD8 (TxfCompareNameForTxfLogging.c)
 */

void __fastcall TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6)
{
  __int16 v8; // r15
  __int64 v9; // r13
  __int64 v10; // rcx
  __int64 v11; // rax
  __int64 v12; // rcx
  char v13; // al
  __int64 v14; // rcx
  __int64 v15; // r15
  const void *v16; // r9
  __int64 v17; // rdx
  __int64 v18; // rdx
  __int64 v19; // r14
  int v20; // ecx
  __int64 v21; // rdx
  PSLIST_ENTRY Scb; // r14
  __int64 v23; // rcx
  size_t v24; // [rsp+38h] [rbp-100h]
  char i; // [rsp+53h] [rbp-E5h]
  __int64 v26; // [rsp+58h] [rbp-E0h]
  int v27; // [rsp+60h] [rbp-D8h] BYREF
  __int128 v28; // [rsp+68h] [rbp-D0h] BYREF
  PSLIST_ENTRY v29; // [rsp+78h] [rbp-C0h]
  __int64 v30; // [rsp+80h] [rbp-B8h]
  __int64 v31; // [rsp+88h] [rbp-B0h]
  __int64 v32; // [rsp+90h] [rbp-A8h]
  _QWORD v33[19]; // [rsp+A0h] [rbp-98h] BYREF

  v29 = 0LL;
  v28 = 0LL;
  v8 = *(_WORD *)(a3 + 190);
  v9 = *(_QWORD *)(a3 + 96);
  v30 = v9;
  memset(v33, 0, 0x58uLL);
  if ( v8 == 1 )
  {
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(a3 + 320) + 136LL), 1u);
    v11 = TxfSearchAddTxfFcbCleanupList(a1, *(_QWORD *)(a3 + 320), 1, 0, 0);
    v31 = v11;
    *(_QWORD *)(v11 + 32) = *(_QWORD *)(*(_QWORD *)(a3 + 320) + 152LL);
    *(_QWORD *)(*(_QWORD *)(a3 + 320) + 152LL) = 0LL;
    *(_DWORD *)(v11 + 16) |= 0x10000u;
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(a3 + 320) + 136LL));
    goto LABEL_40;
  }
  LOBYTE(v10) = *(_BYTE *)(*(_QWORD *)(a6 + 192) + 65LL) & 3;
  if ( (_BYTE)v10 == 2
    || (unsigned __int8)TxfCompareNameForTxfLogging(v10, *(_QWORD *)(*(_QWORD *)(a3 + 320) + 152LL), a4, a5) )
  {
    v13 = NtfsLookupInFileRecord(a1, a3, (_DWORD *)(a3 + 8), 0x30u, 0LL, 0LL, 0, 0LL, 0, (__int64)v33);
    for ( i = v13; ; i = v13 )
    {
      if ( !v13 )
        goto LABEL_37;
      v15 = v33[0] + *(unsigned __int16 *)(v33[0] + 20LL);
      v32 = v15;
      v16 = (const void *)(v15 + 66);
      *((_QWORD *)&v28 + 1) = v15 + 66;
      WORD1(v28) = 2 * *(unsigned __int8 *)(v15 + 64);
      LOWORD(v28) = WORD1(v28);
      v17 = a6;
      LOBYTE(v14) = *(_BYTE *)(*(_QWORD *)(a6 + 192) + 65LL) & 3;
      if ( (_BYTE)v14 == 2 && (*(_BYTE *)(v15 + 65) & 3) == 1 )
      {
        if ( !(unsigned __int8)TxfCompareNameForTxfLogging(v14, *(_QWORD *)(*(_QWORD *)(a3 + 320) + 152LL), a4, &v28) )
          break;
        v16 = (const void *)(v15 + 66);
        v17 = a6;
      }
      if ( (*(_BYTE *)(v15 + 65) & 3) != 2 )
      {
        v18 = *(_QWORD *)(v17 + 192);
        if ( *(_DWORD *)v15 != *(_DWORD *)v18
          || *(_BYTE *)(v15 + 64) != *(_BYTE *)(v18 + 64)
          || memcmp(v16, (const void *)(v18 + 66), 2LL * *(unsigned __int8 *)(v15 + 64)) )
        {
          v27 = 0;
          v19 = NtfsCreateFcb(a1, v9, 0LL, *(_QWORD *)v15, 34, &v27);
          v26 = v19;
          if ( !NtfsAcquireExclusiveFcb(a1, v19, 0LL, 3) )
          {
            if ( !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(v9 + 2168)) )
            {
              *(_DWORD *)(a1 + 12) |= 0x100u;
              ExAcquirePushLockSharedEx(v9 + 656, 0LL);
              _InterlockedDecrement((volatile signed __int32 *)(v19 + 28));
              ExReleasePushLockEx(v9 + 656, 0LL);
              NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 2634360LL);
            }
            NtfsAcquireExclusiveFcb(a1, v19, 0LL, 1);
          }
          ExAcquirePushLockSharedEx(v9 + 656, 0LL);
          _InterlockedDecrement((volatile signed __int32 *)(v19 + 28));
          ExReleasePushLockEx(v9 + 656, 0LL);
          if ( (*(_DWORD *)(v19 + 4) & 8) == 0 )
            NtfsUpdateFcbInfoFromDisk(a1, 0, 0, v19, 0LL, 0LL);
          v20 = *(_DWORD *)(v19 + 8);
          if ( v20 == 5
            || *(_DWORD *)(*(_QWORD *)(v19 + 312) + 88LL) == v20
            || (v21 = *(_QWORD *)(v19 + 320)) != 0 && (*(_QWORD *)(v21 + 24) == a2 || TxfSearchNoRenameList(a2, v21)) )
          {
            Scb = NtfsCreateScb(a1, v19, 160, (const void **)&NtfsFileNameIndex, 0, 0LL, 0LL);
            v29 = Scb;
            if ( !LOWORD(Scb[39].Next) )
            {
              if ( !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(v9 + 2168)) )
              {
                *(_DWORD *)(a1 + 12) |= 0x100u;
                NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 2634422LL);
              }
              NtfsBuildNormalizedNameWithTxfIsolation(a1, v26, (__int64)Scb, 0, 0LL, 0LL, &Scb[39]);
            }
            NtfsCreateLcb(a1, (__int64)Scb, a3, (const void **)&v28, *(_BYTE *)(v15 + 65), 0LL);
            NtfsCleanupAttributeContext(v23, v33);
            memset(v33, 0, 0x58uLL);
            NtfsReleaseFcbEx(a1, v26, 0);
            if ( !i )
            {
LABEL_37:
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 2634476LL);
              ExRaiseStatus(-1073741566);
            }
            TxfAllocateAndStoreNameForTxfLogging(a1, (__int64)Scb, a3, (unsigned __int16 *)&v28, 1);
            break;
          }
          NtfsReleaseFcbEx(a1, v19, 0);
        }
      }
      if ( v33[5] )
      {
        LODWORD(v24) = 0;
        v13 = NtfsLookupExternalAttribute(a1, a3, 0x30u, 0LL, 0LL, 0, 0LL, v24, (__int64)v33);
      }
      else
      {
        v13 = NtfsLookupInFileRecord(a1, a3, 0LL, 0x30u, 0LL, 0LL, 0, 0LL, 0, (__int64)v33);
      }
    }
  }
LABEL_40:
  NtfsCleanupAttributeContext(v12, v33);
}
