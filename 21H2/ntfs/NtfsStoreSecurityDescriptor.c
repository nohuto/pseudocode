/*
 * XREFs of NtfsStoreSecurityDescriptor @ 0x1C0244430
 * Callers:
 *     NtfsAssignSecurity @ 0x1C011A740 (NtfsAssignSecurity.c)
 *     NtfsModifySecurity @ 0x1C013CD24 (NtfsModifySecurity.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001F18 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000A850 (NtfsStatusTraceAndDebugInternal.c)
 *     __security_check_cookie @ 0x1C0033CA0 (__security_check_cookie.c)
 *     memset @ 0x1C0036C80 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0050A90 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupInFileRecord @ 0x1C00E9DA0 (NtfsLookupInFileRecord.c)
 *     NtfsChangeAttributeValue @ 0x1C00ED420 (NtfsChangeAttributeValue.c)
 *     NtfsDeleteAttributeRecord @ 0x1C00F2200 (NtfsDeleteAttributeRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C00F67C0 (NtfsCleanupAttributeContext.c)
 *     NtfsCreateAttributeWithValue @ 0x1C0121DC0 (NtfsCreateAttributeWithValue.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01FFA8C (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

void __fastcall NtfsStoreSecurityDescriptor(__int64 a1, __int64 a2, char a3)
{
  char v6; // r14
  _DWORD *v7; // r8
  __int64 v8; // rcx
  __int64 v9; // rcx
  __int64 v10; // r9
  __int64 v11; // rax
  __int64 v12; // rcx
  PVOID v13[12]; // [rsp+60h] [rbp-128h] BYREF
  __int64 v14[12]; // [rsp+C0h] [rbp-C8h] BYREF
  __int128 v15; // [rsp+120h] [rbp-68h] BYREF
  __int128 v16; // [rsp+130h] [rbp-58h]
  __int128 v17; // [rsp+140h] [rbp-48h]
  __int64 v18; // [rsp+150h] [rbp-38h]

  memset(v14, 0, 0x58uLL);
  v6 = 0;
  memset(v13, 0, 0x58uLL);
  v7 = (_DWORD *)(a2 + 8);
  if ( *(_QWORD *)(a2 + 208) )
  {
    if ( NtfsLookupInFileRecord(a1, a2, v7, 80, 0LL, 0LL, 0, 0LL, 0, (__int64)v13) )
    {
      NtfsChangeAttributeValue(
        a1,
        a2,
        0,
        (char *)(*(_QWORD *)(a2 + 208) + 28LL),
        *(_DWORD *)(*(_QWORD *)(a2 + 208) + 24LL) - 20,
        1,
        1,
        0,
        0,
        (__int64 *)v13);
    }
    else
    {
      NtfsCleanupAttributeContext(v9, v13);
      memset(v13, 0, 0x58uLL);
      NtfsCreateAttributeWithValue(
        a1,
        a2,
        0x50u,
        0LL,
        (void *)(*(_QWORD *)(a2 + 208) + 28LL),
        *(_DWORD *)(*(_QWORD *)(a2 + 208) + 24LL) - 20,
        0,
        0LL,
        a3,
        v13);
      if ( (*(_DWORD *)(a2 + 4) & 0x800) != 0 )
      {
        v15 = 0LL;
        v16 = 0LL;
        v17 = 0LL;
        v18 = 0LL;
        v6 = 1;
        if ( !NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 16, 0LL, 0LL, 0, 0LL, 0, (__int64)v14) )
        {
          NtfsAttachCorruption_BadOrOrphanFRS(a1, 2u, 2037750, v10, (int *)(a2 + 8), a2, 0);
          NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x93001F17F6LL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 2037750LL);
          NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 2037750LL);
        }
        v11 = *(unsigned __int16 *)(v14[0] + 20);
        v15 = *(_OWORD *)(v11 + v14[0]);
        v16 = *(_OWORD *)(v11 + v14[0] + 16);
        v17 = *(_OWORD *)(v11 + v14[0] + 32);
        v18 = 0LL;
        NtfsChangeAttributeValue(a1, a2, 0, (char *)&v15, 0x38u, 0, 0, 0, 0, v14);
      }
    }
  }
  else if ( NtfsLookupInFileRecord(a1, a2, v7, 80, 0LL, 0LL, 0, 0LL, 0, (__int64)v13) )
  {
    NtfsDeleteAttributeRecord(a1, a2, 7, (__int64)v13);
  }
  NtfsCleanupAttributeContext(v8, v13);
  if ( v6 )
    NtfsCleanupAttributeContext(v12, v14);
}
