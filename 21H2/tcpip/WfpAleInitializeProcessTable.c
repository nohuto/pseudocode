/*
 * XREFs of WfpAleInitializeProcessTable @ 0x1C013F294
 * Callers:
 *     WfpAleInitialize @ 0x1C012E9D8 (WfpAleInitialize.c)
 * Callees:
 *     WfpReportError @ 0x1C0065394 (WfpReportError.c)
 *     WfpCreatePerProcessorLookasideList @ 0x1C0124D18 (WfpCreatePerProcessorLookasideList.c)
 */

__int64 WfpAleInitializeProcessTable()
{
  __int64 PerProcessorLookasideList; // rax
  __int64 v1; // rbx

  PerProcessorLookasideList = WfpCreatePerProcessorLookasideList(
                                0,
                                0,
                                0,
                                0x78uLL,
                                0x70656C41u,
                                0,
                                (__int64 *)&processTableLookasideList);
  v1 = PerProcessorLookasideList;
  if ( PerProcessorLookasideList )
    WfpReportError(PerProcessorLookasideList, (int)"WfpAleInitializeProcessTable");
  return v1;
}
