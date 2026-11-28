/*
 * XREFs of NtfsPreparePinWriteStream @ 0x1C0146E8C
 * Callers:
 *     NtfsExtendDataStream @ 0x1C011A124 (NtfsExtendDataStream.c)
 *     GetIndexBuffer @ 0x1C0146CDC (GetIndexBuffer.c)
 *     NtfsWriteCorruptLogHeaderUnit @ 0x1C016EFE4 (NtfsWriteCorruptLogHeaderUnit.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0010340 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x1C00207A8 (NtfsRaiseStatusInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004F3B0 (NtfsAttachRepairInfoPriv.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01FBFCC (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

BOOLEAN __fastcall NtfsPreparePinWriteStream(
        __int64 a1,
        __int64 a2,
        LARGE_INTEGER a3,
        ULONG a4,
        __int64 a5,
        PVOID *a6,
        PVOID *a7)
{
  BOOLEAN result; // al
  LARGE_INTEGER v10; // [rsp+60h] [rbp+18h] BYREF

  v10 = a3;
  if ( a3.QuadPart + a4 > *(_QWORD *)(a2 + 24) )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 329477, a4, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168), 0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x6500050705LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 329477LL);
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 329477LL);
  }
  result = CcPreparePinWrite(*(PFILE_OBJECT *)(a2 + 264), &v10, a4, 1u, *(_DWORD *)(a1 + 12) & 1, a6, a7);
  if ( !result )
    NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 329508LL);
  return result;
}
