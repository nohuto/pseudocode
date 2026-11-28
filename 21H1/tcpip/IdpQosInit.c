/*
 * XREFs of IdpQosInit @ 0x1C0254138
 * Callers:
 *     IdpMainInit @ 0x1C025D734 (IdpMainInit.c)
 * Callees:
 *     WfpReportError @ 0x1C005C754 (WfpReportError.c)
 *     WfpCreateLookasideListSimple @ 0x1C014C68C (WfpCreateLookasideListSimple.c)
 *     WfpHashtableCreate @ 0x1C014C96C (WfpHashtableCreate.c)
 *     WfpCreateFastRWLock @ 0x1C014D278 (WfpCreateFastRWLock.c)
 */

__int64 IdpQosInit()
{
  __int64 FastRWLock; // rbx

  FastRWLock = WfpHashtableCreate();
  if ( FastRWLock
    || (gIdpQosFlowTableInit = 1, (FastRWLock = WfpCreateFastRWLock((PNDIS_RW_LOCK_EX *)&gIdpQosFlowTableLock)) != 0) )
  {
    WfpReportError(FastRWLock, (int)"IdpQosInit");
  }
  else
  {
    WfpCreateLookasideListSimple(&gIdpQosFlowLookaside, 0x108uLL, 0x66716449u);
    gIdpQosFlowLookasideInit = 1;
    WfpCreateLookasideListSimple(&gIdpQosPacerCreateLookaside, 0x68uLL, 0x63706449u);
    gIdpQosPacerCreateLookasideInit = 1;
  }
  return FastRWLock;
}
