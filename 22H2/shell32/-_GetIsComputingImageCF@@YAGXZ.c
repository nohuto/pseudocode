/*
 * XREFs of ?_GetIsComputingImageCF@@YAGXZ @ 0x1802750FC
 * Callers:
 *     ?_ExtractContinualData@CDragDropHelper@@AEAAXXZ @ 0x1802748C0 (-_ExtractContinualData@CDragDropHelper@@AEAAXXZ.c)
 *     ?_ExtractOneTimeData@CDragDropHelper@@AEAAXXZ @ 0x180274B54 (-_ExtractOneTimeData@CDragDropHelper@@AEAAXXZ.c)
 *     ?_StartExtractionThread@CDragDropHelper@@AEAAXXZ @ 0x180275E9C (-_StartExtractionThread@CDragDropHelper@@AEAAXXZ.c)
 *     ?s_ExtractThumbnailThreadProc@CDragDropHelper@@CAKPEAX@Z @ 0x180276220 (-s_ExtractThumbnailThreadProc@CDragDropHelper@@CAKPEAX@Z.c)
 * Callees:
 *     <none>
 */

UINT _GetIsComputingImageCF(void)
{
  UINT result; // eax

  result = dword_180705900;
  if ( !dword_180705900 )
  {
    result = RegisterClipboardFormatW(L"IsComputingImage");
    dword_180705900 = result;
  }
  return result;
}
