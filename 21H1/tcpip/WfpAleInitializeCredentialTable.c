/*
 * XREFs of WfpAleInitializeCredentialTable @ 0x1C013F9D0
 * Callers:
 *     WfpAleInitialize @ 0x1C012EC04 (WfpAleInitialize.c)
 * Callees:
 *     WfpReportError @ 0x1C005C754 (WfpReportError.c)
 *     WfpCreatePerProcessorLookasideList @ 0x1C0125040 (WfpCreatePerProcessorLookasideList.c)
 */

__int64 WfpAleInitializeCredentialTable()
{
  __int64 PerProcessorLookasideList; // rax
  __int64 v1; // rbx

  PerProcessorLookasideList = WfpCreatePerProcessorLookasideList(
                                0,
                                0,
                                0,
                                0x70uLL,
                                0x69436C41u,
                                0,
                                (__int64 *)&credentialInformationPPLookasideList);
  v1 = PerProcessorLookasideList;
  if ( PerProcessorLookasideList )
    WfpReportError(PerProcessorLookasideList, (int)"WfpAleInitializeCredentialTable");
  return v1;
}
