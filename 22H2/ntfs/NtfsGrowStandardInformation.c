/*
 * XREFs of NtfsGrowStandardInformation @ 0x1C016F8F0
 * Callers:
 *     NtfsUpgradeFileSecurity @ 0x1C002D270 (NtfsUpgradeFileSecurity.c)
 *     NtfsModifySecurity @ 0x1C0104B54 (NtfsModifySecurity.c)
 *     NtfsWriteFcbUsnRecordToJournal @ 0x1C011A884 (NtfsWriteFcbUsnRecordToJournal.c)
 *     NtfsUpgradeSecurity @ 0x1C018E2A4 (NtfsUpgradeSecurity.c)
 *     NtfsRepairPerFileQuota @ 0x1C02382C0 (NtfsRepairPerFileQuota.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0010340 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x1C00207A8 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C0032E20 (__security_check_cookie.c)
 *     memmove @ 0x1C0034580 (memmove.c)
 *     memset @ 0x1C0034840 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004F3B0 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupInFileRecord @ 0x1C00DD050 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C00E7340 (NtfsCleanupAttributeContext.c)
 *     NtfsChangeAttributeValue @ 0x1C0123FB0 (NtfsChangeAttributeValue.c)
 *     NtfsAddStructToRollbackList @ 0x1C0134490 (NtfsAddStructToRollbackList.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01FBFCC (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

void __fastcall NtfsGrowStandardInformation(__int64 a1, __int64 a2)
{
  int v4; // r9d
  unsigned int v5; // esi
  bool v6; // cc
  __int64 v7; // rax
  __int64 v8; // rcx
  PSLIST_ENTRY v9; // rax
  int v10; // r8d
  PSLIST_ENTRY v11; // rax
  int v12; // edx
  __int64 v13; // rcx
  __int64 v14[12]; // [rsp+50h] [rbp-D8h] BYREF
  _QWORD v15[10]; // [rsp+B0h] [rbp-78h] BYREF

  memset(v14, 0, 0x58uLL);
  memset(v15, 0, 0x48uLL);
  if ( !NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 0x10u, 0LL, 0LL, 0, 0LL, 0, (__int64)v14) )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 199735, v4, a2 + 8, a2, 0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x2E00030C37LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 199735LL);
    NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 199735LL);
  }
  v5 = *(_DWORD *)(v14[0] + 16);
  v6 = v5 <= 0x48;
  if ( v5 != 72 )
  {
    if ( v5 != 48 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 199751, v4, a2 + 8, a2, 0);
      NtfsAttachRepairInfoPriv(a1, 256, v14[0], (_LIST_ENTRY *)0xF900030C47LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 199751LL);
      NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 199751LL);
    }
    v6 = 1;
  }
  if ( !v6 )
    v5 = 72;
  memmove(v15, (const void *)(v14[0] + *(unsigned __int16 *)(v14[0] + 20)), v5);
  if ( v5 < 0x48 )
    memset((char *)v15 + v5, 0, 72LL - v5);
  v7 = *(_QWORD *)(a2 + 192);
  v8 = *(_QWORD *)(a2 + 152);
  if ( v8 != v7 )
  {
    *(_QWORD *)(a2 + 152) = v7;
    *(_DWORD *)(a2 + 184) |= 0x20u;
    v8 = v7;
  }
  v15[0] = *(_QWORD *)(a2 + 128);
  v15[1] = *(_QWORD *)(a2 + 136);
  v15[2] = *(_QWORD *)(a2 + 144);
  v15[3] = v8;
  LODWORD(v15[4]) = *(_DWORD *)(a2 + 176) & 0xEFFFFFFF;
  LODWORD(v15[6]) = *(_DWORD *)(a2 + 256);
  HIDWORD(v15[6]) = *(_DWORD *)(a2 + 272);
  v15[8] = *(_QWORD *)(a2 + 280);
  NtfsChangeAttributeValue(a1, a2, 0, (char *)v15, 0x48u, 1, 0, 0, 0, v14);
  v9 = NtfsAddStructToRollbackList(a1, 1827, (_SLIST_ENTRY *)a2, 1);
  v10 = ~(unsigned __int8)HIDWORD(v9[2].Next) & 0x10;
  HIDWORD(v9[2].Next) |= v10;
  LODWORD(v9[2].Next) |= v10 & *(_DWORD *)(a2 + 4);
  HIDWORD(v9->Next) |= 1u;
  *(_DWORD *)(a2 + 4) &= ~0x10u;
  v11 = NtfsAddStructToRollbackList(a1, 1827, (_SLIST_ENTRY *)a2, 1);
  v12 = ~HIDWORD(v11[2].Next) & 0x800;
  HIDWORD(v11[2].Next) |= v12;
  v13 = (unsigned int)v12 & *(_DWORD *)(a2 + 4);
  LODWORD(v11[2].Next) |= v13;
  HIDWORD(v11->Next) |= 1u;
  *(_DWORD *)(a2 + 4) |= 0x800u;
  NtfsCleanupAttributeContext(v13, v14);
}
