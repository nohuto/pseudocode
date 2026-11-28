/*
 * XREFs of ?_GetUsingDefaultDragImageCF@@YAGXZ @ 0x1802752DC
 * Callers:
 *     ?InitializeFromWindow@CDragDropHelper@@UEAAJPEAUHWND__@@PEAUtagPOINT@@PEAUIDataObject@@@Z @ 0x180272530 (-InitializeFromWindow@CDragDropHelper@@UEAAJPEAUHWND__@@PEAUtagPOINT@@PEAUIDataObject@@@Z.c)
 *     ?_ExtractOneTimeData@CDragDropHelper@@AEAAXXZ @ 0x180274B54 (-_ExtractOneTimeData@CDragDropHelper@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

UINT _GetUsingDefaultDragImageCF(void)
{
  UINT result; // eax

  result = dword_180705918;
  if ( !dword_180705918 )
  {
    result = RegisterClipboardFormatW(L"UsingDefaultDragImage");
    dword_180705918 = result;
  }
  return result;
}
