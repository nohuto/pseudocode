/*
 * XREFs of IdpStateInit @ 0x1C025389C
 * Callers:
 *     IdpMainInit @ 0x1C025D734 (IdpMainInit.c)
 * Callees:
 *     WfpReportError @ 0x1C005C754 (WfpReportError.c)
 *     WfpCreateLookasideListSimple @ 0x1C014C68C (WfpCreateLookasideListSimple.c)
 *     WfpHashtableCreate @ 0x1C014C96C (WfpHashtableCreate.c)
 *     WfpCreateFastRWLock @ 0x1C014D278 (WfpCreateFastRWLock.c)
 */

__int64 IdpStateInit()
{
  __int64 FastRWLock; // rbx

  FastRWLock = WfpHashtableCreate();
  if ( FastRWLock
    || (gIdpHashTableInit = 1, (FastRWLock = WfpCreateFastRWLock((PNDIS_RW_LOCK_EX *)&gIdpTableLock)) != 0) )
  {
    WfpReportError(FastRWLock, (int)"IdpStateInit");
  }
  else
  {
    WfpCreateLookasideListSimple(&gIdpStateLookaside, 0x110uLL, 0x74736449u);
    gIdpStateLookasideInit = 1;
  }
  return FastRWLock;
}
