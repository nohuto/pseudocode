/*
 * XREFs of AleShutdownMasterHashTable @ 0x1C012CF8C
 * Callers:
 *     WfpAleInitialize @ 0x1C012D178 (WfpAleInitialize.c)
 *     WfpAleUninitialize @ 0x1C012D3F8 (WfpAleUninitialize.c)
 * Callees:
 *     WfpHashtableDestroy @ 0x1C014AF34 (WfpHashtableDestroy.c)
 */

void AleShutdownMasterHashTable()
{
  WfpHashtableDestroy(&gAleMasterHashTable);
  NdisFreeRWLock(gAleHashtableLock);
  gAleHashtableLock = 0LL;
}
