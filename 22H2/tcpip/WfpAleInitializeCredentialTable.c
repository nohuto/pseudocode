/*
 * XREFs of WfpAleInitializeCredentialTable @ 0x1C013DEAC
 * Callers:
 *     WfpAleInitialize @ 0x1C012D178 (WfpAleInitialize.c)
 * Callees:
 *     WfpReportError @ 0x1C0010E44 (WfpReportError.c)
 *     WfpCreatePerProcessorLookasideList @ 0x1C01235A8 (WfpCreatePerProcessorLookasideList.c)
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
