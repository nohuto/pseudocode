/*
 * XREFs of NtfsUpdateFileTimestampsFromNonpagedFcb @ 0x1C012D270
 * Callers:
 *     NtfsCommonRead @ 0x1C00078B0 (NtfsCommonRead.c)
 *     NtfsUpdateScbFromFileObject @ 0x1C0016600 (NtfsUpdateScbFromFileObject.c)
 *     NtfsCommonWrite @ 0x1C0018200 (NtfsCommonWrite.c)
 *     NtfsSetAllocationInfo @ 0x1C00D52A4 (NtfsSetAllocationInfo.c)
 *     NtfsQueryDirectory @ 0x1C00E31E0 (NtfsQueryDirectory.c)
 *     NtfsDeleteFile @ 0x1C00EB8A0 (NtfsDeleteFile.c)
 *     NtfsSetEndOfFileInfo @ 0x1C00F0940 (NtfsSetEndOfFileInfo.c)
 *     NtfsUpdateFileTimestampsForAccess @ 0x1C00F982C (NtfsUpdateFileTimestampsForAccess.c)
 *     NtfsCopyWriteA @ 0x1C0106C90 (NtfsCopyWriteA.c)
 *     NtfsCreateNewFile @ 0x1C011C970 (NtfsCreateNewFile.c)
 *     NtfsUpdateFcbTimestamps @ 0x1C013B8C0 (NtfsUpdateFcbTimestamps.c)
 *     NtfsUpdateFileTimestampsForChange @ 0x1C013CCA0 (NtfsUpdateFileTimestampsForChange.c)
 *     NtfsUpdateFileTimestampsForModification @ 0x1C0143968 (NtfsUpdateFileTimestampsForModification.c)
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
      if ( (dword_1C0097754 & 1) == 0 || (result & 6) != 0 || (result = *(unsigned int *)(a1 + 4), (result & 0x10) != 0) )
        *(_QWORD *)(a1 + 192) = v5;
    }
  }
  return result;
}
