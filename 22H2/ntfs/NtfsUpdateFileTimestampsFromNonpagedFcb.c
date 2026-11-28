/*
 * XREFs of NtfsUpdateFileTimestampsFromNonpagedFcb @ 0x1C00F5BB0
 * Callers:
 *     NtfsCommonRead @ 0x1C0006A20 (NtfsCommonRead.c)
 *     NtfsUpdateScbFromFileObject @ 0x1C000D780 (NtfsUpdateScbFromFileObject.c)
 *     NtfsCommonWrite @ 0x1C001B570 (NtfsCommonWrite.c)
 *     NtfsQueryDirectory @ 0x1C00DE420 (NtfsQueryDirectory.c)
 *     NtfsCopyWriteA @ 0x1C00EC600 (NtfsCopyWriteA.c)
 *     NtfsUpdateFcbTimestamps @ 0x1C0103768 (NtfsUpdateFcbTimestamps.c)
 *     NtfsUpdateFileTimestampsForChange @ 0x1C0104AD0 (NtfsUpdateFileTimestampsForChange.c)
 *     NtfsUpdateFileTimestampsForAccess @ 0x1C010BA9C (NtfsUpdateFileTimestampsForAccess.c)
 *     NtfsSetAllocationInfo @ 0x1C011FAB4 (NtfsSetAllocationInfo.c)
 *     NtfsSetEndOfFileInfo @ 0x1C0122130 (NtfsSetEndOfFileInfo.c)
 *     NtfsDeleteFile @ 0x1C01262F0 (NtfsDeleteFile.c)
 *     NtfsCreateNewFile @ 0x1C012C9C0 (NtfsCreateNewFile.c)
 *     NtfsUpdateFileTimestampsForModification @ 0x1C01409D8 (NtfsUpdateFileTimestampsForModification.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsUpdateFileTimestampsFromNonpagedFcb(__int64 a1, __int64 *a2)
{
  __int64 v3; // rcx
  __int64 result; // rax
  __int64 v5; // r9

  v3 = *(_QWORD *)(a1 + 104);
  result = *(unsigned __int16 *)(v3 + 4);
  if ( (result & 7) != 0 )
  {
    if ( a2 )
    {
      v5 = *a2;
    }
    else
    {
      v5 = MEMORY[0xFFFFF78000000014];
      v3 = *(_QWORD *)(a1 + 104);
    }
    if ( (*(_WORD *)(v3 + 4) & 7) != 0 )
      _InterlockedAnd16((volatile signed __int16 *)(*(_QWORD *)(a1 + 104) + 4LL), 0xFFF8u);
    if ( (result & 2) != 0 )
      *(_QWORD *)(a1 + 136) = v5;
    if ( (result & 4) != 0 )
      *(_QWORD *)(a1 + 144) = v5;
    if ( (result & 1) != 0 )
    {
      if ( (dword_1C0095154 & 1) == 0 || (result & 6) != 0 || (result = *(unsigned int *)(a1 + 4), (result & 0x10) != 0) )
        *(_QWORD *)(a1 + 192) = v5;
    }
  }
  return result;
}
