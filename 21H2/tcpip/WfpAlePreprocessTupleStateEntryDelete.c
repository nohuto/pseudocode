/*
 * XREFs of WfpAlePreprocessTupleStateEntryDelete @ 0x1C013E320
 * Callers:
 *     <none>
 * Callees:
 *     WfpHashtableRemove @ 0x1C014C908 (WfpHashtableRemove.c)
 */

__int64 __fastcall WfpAlePreprocessTupleStateEntryDelete(__int64 a1)
{
  return WfpHashtableRemove(&gAleMasterHashTable, a1 - 24);
}
