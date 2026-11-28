/*
 * XREFs of NtfsIncrementCleanupCounts @ 0x1C00151C4
 * Callers:
 *     NtfsCreateInternalAttributeStream @ 0x1C00F98B8 (NtfsCreateInternalAttributeStream.c)
 *     NtfsOpenAttribute @ 0x1C012B8F0 (NtfsOpenAttribute.c)
 *     NtfsInitializeRepairLog @ 0x1C01903EC (NtfsInitializeRepairLog.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsIncrementCleanupCounts(__int64 a1, __int64 a2, int a3, int a4)
{
  __int64 v4; // r10
  __int64 result; // rax

  v4 = *(_QWORD *)(a1 + 176);
  if ( a2 )
    ++*(_DWORD *)(a2 + 188);
  _InterlockedAdd((volatile signed __int32 *)(a1 + 192), 1u);
  result = *(_QWORD *)(a1 + 168);
  _InterlockedAdd((volatile signed __int32 *)(result + 20), 1u);
  if ( a3 )
    _InterlockedAdd((volatile signed __int32 *)(a1 + 188), 1u);
  if ( a4 )
  {
    result = *(_QWORD *)(a1 + 168);
    _InterlockedAdd((volatile signed __int32 *)(result + 284), 1u);
  }
  _InterlockedAdd((volatile signed __int32 *)(v4 + 256), 1u);
  return result;
}
