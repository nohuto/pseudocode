/*
 * XREFs of TxfResolveShortNameConflict @ 0x1C027563C
 * Callers:
 *     TxfDoAddRemoveNameWork @ 0x1C0268F04 (TxfDoAddRemoveNameWork.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C000A8E0 (NtfsReleaseFcbEx.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0010340 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x1C00207A8 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C0032E20 (__security_check_cookie.c)
 *     memset @ 0x1C0034840 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004F3B0 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupExternalAttribute @ 0x1C00D9850 (NtfsLookupExternalAttribute.c)
 *     NtfsLookupInFileRecord @ 0x1C00DD050 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C00E7340 (NtfsCleanupAttributeContext.c)
 *     NtfsRemoveLinkViaFlags @ 0x1C0100174 (NtfsRemoveLinkViaFlags.c)
 *     NtfsAddDosOnlyName @ 0x1C015B668 (NtfsAddDosOnlyName.c)
 *     NtfsGenerateDosName @ 0x1C015B7BC (NtfsGenerateDosName.c)
 *     TxfCreateAndAcquireFcb @ 0x1C016D644 (TxfCreateAndAcquireFcb.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01FBFCC (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

void __fastcall TxfResolveShortNameConflict(_DWORD *a1, volatile signed __int32 *a2, __int64 a3, __int64 a4)
{
  PVOID PoolWithTag; // r15
  __int64 v9; // rax
  __int64 v10; // rbx
  int *v11; // rsi
  __int64 v12; // r9
  __int64 v13; // rdx
  __int16 v14; // ax
  __int64 v15; // r9
  __int64 v16; // rcx
  size_t v17; // [rsp+38h] [rbp-110h]
  __int64 v18; // [rsp+50h] [rbp-F8h] BYREF
  __int64 v19; // [rsp+58h] [rbp-F0h]
  __int64 v20[2]; // [rsp+60h] [rbp-E8h] BYREF
  UNICODE_STRING v21; // [rsp+70h] [rbp-D8h] BYREF
  PVOID v22; // [rsp+80h] [rbp-C8h]
  _DWORD *v23; // [rsp+88h] [rbp-C0h]
  _QWORD v24[12]; // [rsp+90h] [rbp-B8h] BYREF
  __int64 v25; // [rsp+F0h] [rbp-58h] BYREF

  v23 = a1;
  v19 = 0LL;
  LOBYTE(v18) = 0;
  v21 = 0LL;
  v20[0] = 1572864LL;
  v20[1] = (__int64)&v25;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x5AuLL, 0x31667854u);
  v22 = PoolWithTag;
  memset(v24, 0, 0x58uLL);
  v9 = TxfCreateAndAcquireFcb((__int64)a1, a2, a4, 1, 0, &v18);
  v10 = v9;
  v19 = v9;
  if ( v9 )
  {
    v11 = (int *)(v9 + 8);
    if ( !NtfsLookupInFileRecord((__int64)a1, v9, (_DWORD *)(v9 + 8), 0x30u, 0LL, 0LL, 0, 0LL, 0, (__int64)v24) )
    {
      NtfsAttachCorruption_BadOrOrphanFRS((__int64)a1, 2u, 3235580, v12, v11, v10, 0);
      NtfsAttachRepairInfoPriv((__int64)a1, 256, 0LL, (_LIST_ENTRY *)0x9F00315EFCLL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225730LL, 3235580LL);
      NtfsRaiseStatusInternal((__int64)a1, -1073741566, (int)v11, v19, 3235580LL);
    }
    while ( 1 )
    {
      v13 = v24[0] + *(unsigned __int16 *)(v24[0] + 20LL);
      if ( *(_QWORD *)v13 == *(_QWORD *)(*(_QWORD *)(a3 + 168) + 8LL) && *(_BYTE *)(v13 + 65) == 1 )
        break;
      if ( v24[5] )
      {
        LODWORD(v17) = 0;
        LOBYTE(v14) = NtfsLookupExternalAttribute((__int64)a1, v10, 0x30u, 0LL, 0LL, 0, 0LL, v17, (__int64)v24);
      }
      else
      {
        LOBYTE(v14) = NtfsLookupInFileRecord((__int64)a1, v10, 0LL, 0x30u, 0LL, 0LL, 0, 0LL, 0, (__int64)v24);
      }
      v14 = (unsigned __int8)v14;
      if ( !(_BYTE)v14 )
      {
        NtfsAttachCorruption_BadOrOrphanFRS((__int64)a1, v14 + 2, 3235626, v15, v11, v10, 0);
        NtfsAttachRepairInfoPriv((__int64)a1, 256, 0LL, (_LIST_ENTRY *)0xA000315F2ALL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225730LL, 3235626LL);
        NtfsRaiseStatusInternal((__int64)a1, -1073741566, (int)v11, v19, 3235626LL);
      }
    }
    v21.Length = 2 * *(unsigned __int8 *)(v13 + 64);
    v21.Buffer = (PWCH)(v13 + 66);
    v21.MaximumLength = v21.Length;
    NtfsGenerateDosName(a1, a3, v10, &v21, (__int64)PoolWithTag, 0LL, 0LL, (__int64)v20);
    NtfsRemoveLinkViaFlags((__int64)a1, v10, a3, 2, 0LL, 0LL);
    NtfsAddDosOnlyName((__int64)a1, a3, v10, (__int64)&v21, 1, (__int64)v20, 0LL, 0LL);
  }
  ExFreePoolWithTag(PoolWithTag, 0);
  NtfsCleanupAttributeContext(v16, v24);
  if ( (_BYTE)v18 )
    NtfsReleaseFcbEx((__int64)a1, v10, 0);
}
