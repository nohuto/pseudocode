/*
 * XREFs of ?_GetComputedDragImageCF@@YAGXZ @ 0x180274D84
 * Callers:
 *     ?_ExtractContinualData@CDragDropHelper@@AEAAXXZ @ 0x1802748C0 (-_ExtractContinualData@CDragDropHelper@@AEAAXXZ.c)
 *     ?s_ExtractThumbnailThreadProc@CDragDropHelper@@CAKPEAX@Z @ 0x180276220 (-s_ExtractThumbnailThreadProc@CDragDropHelper@@CAKPEAX@Z.c)
 * Callees:
 *     <none>
 */

UINT _GetComputedDragImageCF(void)
{
  UINT result; // eax

  result = dword_1807058F8;
  if ( !dword_1807058F8 )
  {
    result = RegisterClipboardFormatW(L"ComputedDragImage");
    dword_1807058F8 = result;
  }
  return result;
}
