/*
 * XREFs of DeleteIndexBuffer @ 0x1C00D4F48
 * Callers:
 *     PruneIndex @ 0x1C00DE1A0 (PruneIndex.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001F18 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000A850 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0036C80 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0050A90 (NtfsAttachRepairInfoPriv.c)
 *     NtfsUninitializeRecordAllocation @ 0x1C00D4C20 (NtfsUninitializeRecordAllocation.c)
 *     NtfsInitializeRecordAllocation @ 0x1C00D6630 (NtfsInitializeRecordAllocation.c)
 *     NtfsLookupInFileRecord @ 0x1C00E9DA0 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C00F67C0 (NtfsCleanupAttributeContext.c)
 *     NtfsDeallocateRecord @ 0x1C0118580 (NtfsDeallocateRecord.c)
 *     NtfsAttachCorruption_IndexAttribute @ 0x1C01FFF94 (NtfsAttachCorruption_IndexAttribute.c)
 */

__int64 __fastcall DeleteIndexBuffer(__int64 a1, __int64 a2, __int64 a3)
{
  _WORD *v6; // r15
  bool v7; // r14
  __int64 *v8; // rsi
  __int64 v9; // rcx
  int v10; // edx
  ULONG v11; // ecx
  unsigned int v12; // r9d
  unsigned int v13; // eax
  unsigned int v14; // eax
  int v16[34]; // [rsp+70h] [rbp-88h] BYREF
  unsigned int v17; // [rsp+118h] [rbp+20h]

  memset(v16, 0, 0x58uLL);
  v6 = (_WORD *)(a2 + 248);
  if ( !(unsigned __int8)NtfsLookupInFileRecord(
                           a1,
                           *(_QWORD *)(a2 + 168),
                           (PCUNICODE_STRING)(a2 + 248),
                           0LL,
                           0,
                           0LL,
                           0,
                           (__int64)v16) )
  {
    NtfsAttachCorruption_IndexAttribute(
      a1,
      *(_QWORD *)(a2 + 168) + 8,
      1315856,
      0,
      *(_QWORD *)(a2 + 168) + 8LL,
      *(_QWORD *)(a2 + 168),
      *(_DWORD *)(a2 + 240),
      *v6 >> 1,
      *(void **)(a2 + 256));
    NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x11B00141410LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1315856LL);
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 1315856LL);
  }
  v7 = *(_BYTE *)(*(_QWORD *)v16 + 8LL) == 0;
  if ( *(_BYTE *)(a2 + 710) )
  {
    v8 = (__int64 *)(a2 + 560);
  }
  else
  {
    v10 = 1;
    v11 = 4;
    v12 = *(_DWORD *)(a2 + 704);
    v13 = *(_DWORD *)(*(_QWORD *)(a2 + 176) + 356LL);
    if ( v12 < v13 )
    {
      v14 = v13 / v12;
      v10 = v14;
      if ( v14 > 4 )
        v11 = v14;
    }
    v8 = (__int64 *)(a2 + 560);
    NtfsInitializeRecordAllocation(a1, a2, (int)v16, v12, v10, v11, a2 + 560);
  }
  if ( (unsigned __int64)(a3 / *(unsigned __int8 *)(a2 + 708)) >> 32 )
  {
    NtfsAttachCorruption_IndexAttribute(
      a1,
      *(_QWORD *)(a2 + 168) + 8,
      1315909,
      0,
      *(_QWORD *)(a2 + 168) + 8LL,
      *(_QWORD *)(a2 + 168),
      *(_DWORD *)(a2 + 240),
      *v6 >> 1,
      *(void **)(a2 + 256));
    NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x11C00141445LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1315909LL);
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 1315909LL);
  }
  v17 = NtfsDeallocateRecord(a1, (__int64)v8);
  if ( v17 )
  {
    if ( NtfsStatusDebugFlags
      && (((v17 - 294) & 0xFFFFFFFA) != 0 || v17 == 295)
      && v17 < 0xFFFFFFED
      && v17 != -1073741608
      && v17 != -1073741802
      && v17 + 2147483643 > 1
      && v17 != 259 )
    {
      NtfsStatusTraceAndDebugInternal(a1, v17, 1315928LL);
    }
    NtfsRaiseStatusInternal(a1, v17, 0, 0, 1315928LL);
  }
  if ( v7 && *(_BYTE *)(*(_QWORD *)v16 + 8LL) )
  {
    NtfsUninitializeRecordAllocation(v8);
    *(_BYTE *)(a2 + 710) = 0;
  }
  return NtfsCleanupAttributeContext(v9, v16);
}
