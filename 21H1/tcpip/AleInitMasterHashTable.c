/*
 * XREFs of AleInitMasterHashTable @ 0x1C012E9D8
 * Callers:
 *     WfpAleInitialize @ 0x1C012EC04 (WfpAleInitialize.c)
 * Callees:
 *     WfpReportError @ 0x1C005C754 (WfpReportError.c)
 *     WfpHashtableCreateEx @ 0x1C014C9A4 (WfpHashtableCreateEx.c)
 *     WfpHashtableDestroy @ 0x1C014CA04 (WfpHashtableDestroy.c)
 *     WfpCreateFastRWLock @ 0x1C014D278 (WfpCreateFastRWLock.c)
 */

__int64 AleInitMasterHashTable()
{
  unsigned int v0; // eax
  ULONG v1; // ecx
  __int64 FastRWLock; // rbx

  v0 = 6;
  do
  {
    v1 = gAleNumHashEntryBits + 1;
    v0 >>= 1;
    ++gAleNumHashEntryBits;
  }
  while ( v0 );
  FastRWLock = WfpHashtableCreateEx(v1);
  if ( FastRWLock )
    goto LABEL_6;
  FastRWLock = WfpCreateFastRWLock(&gAleHashtableLock);
  if ( FastRWLock )
  {
    WfpHashtableDestroy(&gAleMasterHashTable);
LABEL_6:
    WfpReportError(FastRWLock, (int)"AleInitMasterHashTable");
  }
  return FastRWLock;
}
