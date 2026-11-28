/*
 * XREFs of NtfsCalculateFcbAllocatedClusterCount @ 0x1C002F350
 * Callers:
 *     NtfsChangeStorageReserveId @ 0x1C0135248 (NtfsChangeStorageReserveId.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001F18 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000A850 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0036C80 (memset.c)
 *     WPP_SF_i @ 0x1C0043A60 (WPP_SF_i.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0050A90 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupInFileRecord @ 0x1C00E9DA0 (NtfsLookupInFileRecord.c)
 *     NtfsLookupExternalAttribute @ 0x1C00ECBA0 (NtfsLookupExternalAttribute.c)
 *     NtfsCleanupAttributeContext @ 0x1C00F67C0 (NtfsCleanupAttributeContext.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01FFA8C (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

__int64 __fastcall NtfsCalculateFcbAllocatedClusterCount(__int64 a1, __int64 a2)
{
  __int64 v4; // rbx
  __int64 v5; // r8
  int v6; // r9d
  char v7; // al
  __int64 v8; // rcx
  __int64 v9; // rax
  __int64 v10; // rax
  size_t Size; // [rsp+38h] [rbp-90h]
  size_t v13; // [rsp+40h] [rbp-88h]
  __int64 v14[12]; // [rsp+60h] [rbp-68h] BYREF

  v4 = 0LL;
  memset(v14, 0, 0x58uLL);
  if ( !(unsigned __int8)NtfsLookupInFileRecord(a1, a2, 0LL, 0LL, 0, 0LL, 0, (__int64)v14) )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0) )
    {
      WPP_SF_i(*((_QWORD *)WPP_GLOBAL_Control + 3), 11LL, v5, *(_QWORD *)(a2 + 8));
    }
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 199006, v6, a2 + 8, a2, 0);
    NtfsAttachRepairInfoPriv(a1, 256LL, v14[0], 0x20E0003095ELL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 199006LL);
    NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 199006LL);
  }
  do
  {
    if ( *(_BYTE *)(v14[0] + 8) && !*(_QWORD *)(v14[0] + 16) )
    {
      if ( (*(_WORD *)(v14[0] + 12) & 0x80FF) != 0 )
        v10 = *(_QWORD *)(v14[0] + 64);
      else
        v10 = *(_QWORD *)(v14[0] + 40);
      v4 += v10 >> *(_BYTE *)(*(_QWORD *)(a2 + 96) + 488LL);
    }
    if ( v14[5] )
    {
      LODWORD(Size) = 0;
      v7 = NtfsLookupExternalAttribute(a1, a2, 0, 0LL, 0LL, 0, 0LL, Size, (__int64)v14);
    }
    else
    {
      LODWORD(v13) = 0;
      v7 = NtfsLookupInFileRecord(a1, a2, 0LL, 0LL, 0, 0LL, v13, (__int64)v14);
    }
  }
  while ( v7 );
  if ( v14[5] && *(_BYTE *)(v14[6] + 8) && !*(_QWORD *)(v14[6] + 16) )
  {
    v8 = (unsigned int)*(char *)(*(_QWORD *)(a2 + 96) + 488LL);
    if ( (*(_WORD *)(v14[6] + 12) & 0x80FF) != 0 )
      v9 = *(_QWORD *)(v14[6] + 64);
    else
      v9 = *(_QWORD *)(v14[6] + 40);
    v4 += v9 >> *(_BYTE *)(*(_QWORD *)(a2 + 96) + 488LL);
  }
  NtfsCleanupAttributeContext(v8, v14);
  return v4;
}
