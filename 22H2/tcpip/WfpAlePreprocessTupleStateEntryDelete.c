/*
 * XREFs of WfpAlePreprocessTupleStateEntryDelete @ 0x1C013C8D0
 * Callers:
 *     <none>
 * Callees:
 *     WfpHashtableRemove @ 0x1C014B09C (WfpHashtableRemove.c)
 */

__int64 __fastcall WfpAlePreprocessTupleStateEntryDelete(__int64 a1)
{
  return WfpHashtableRemove(&gAleMasterHashTable, a1 - 24);
}
