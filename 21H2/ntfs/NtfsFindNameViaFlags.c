/*
 * XREFs of NtfsFindNameViaFlags @ 0x1C00D38C4
 * Callers:
 *     NtfsSetShortNameInfo @ 0x1C00D20E4 (NtfsSetShortNameInfo.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001F18 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000A850 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C00369C0 (memmove.c)
 *     memset @ 0x1C0036C80 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0050A90 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupInFileRecord @ 0x1C00E9DA0 (NtfsLookupInFileRecord.c)
 *     NtfsLookupExternalAttribute @ 0x1C00ECBA0 (NtfsLookupExternalAttribute.c)
 *     NtfsCleanupAttributeContext @ 0x1C00F67C0 (NtfsCleanupAttributeContext.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01FFA8C (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

__int64 __fastcall NtfsFindNameViaFlags(__int64 a1, __int64 a2, __int64 a3, char a4, _QWORD *a5, unsigned __int16 *a6)
{
  int v9; // r9d
  __int64 v10; // rdi
  __int64 v11; // rax
  PVOID PoolWithTag; // rax
  size_t v13; // r8
  const void *v14; // rdx
  unsigned __int16 v15; // ax
  char v16; // al
  int v17; // r9d
  __int64 v18; // rcx
  size_t Size; // [rsp+38h] [rbp-90h]
  size_t v21; // [rsp+40h] [rbp-88h]
  __int64 v22[12]; // [rsp+50h] [rbp-78h] BYREF

  memset(v22, 0, 0x58uLL);
  if ( !(unsigned __int8)NtfsLookupInFileRecord(a1, a2, 0LL, 0LL, 0, 0LL, 0, (__int64)v22) )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 210071, v9, a2 + 8, a2, 0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x4300033497LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 210071LL);
    NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 210071LL);
  }
  while ( 1 )
  {
    v10 = v22[0] + *(unsigned __int16 *)(v22[0] + 20);
    if ( *(_BYTE *)(v10 + 65) == a4 )
      break;
    if ( v22[5] )
    {
      LODWORD(Size) = 0;
      v16 = NtfsLookupExternalAttribute(a1, a2, 48, 0LL, 0LL, 0, 0LL, Size, (__int64)v22);
    }
    else
    {
      LODWORD(v21) = 0;
      v16 = NtfsLookupInFileRecord(a1, a2, 0LL, 0LL, 0, 0LL, v21, (__int64)v22);
    }
    if ( !v16 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 210132, v17, a2 + 8, a2, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x44000334D4LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 210132LL);
      NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 210132LL);
    }
  }
  v11 = *(unsigned __int8 *)(v10 + 64);
  if ( a5 )
  {
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 2 * v11 + 66, 0x4146744Eu);
    *a5 = PoolWithTag;
    v13 = 2LL * *(unsigned __int8 *)(v10 + 64) + 66;
    v14 = (const void *)v10;
  }
  else
  {
    v15 = 2 * v11;
    *a6 = v15;
    a6[1] = v15;
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v15, 0x4146744Eu);
    *((_QWORD *)a6 + 1) = PoolWithTag;
    v13 = *a6;
    v14 = (const void *)(v10 + 66);
  }
  memmove(PoolWithTag, v14, v13);
  return NtfsCleanupAttributeContext(v18, v22);
}
