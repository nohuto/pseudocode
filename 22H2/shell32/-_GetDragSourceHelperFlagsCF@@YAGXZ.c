/*
 * XREFs of ?_GetDragSourceHelperFlagsCF@@YAGXZ @ 0x180274E88
 * Callers:
 *     ?_ExtractOneTimeData@CDragDropHelper@@AEAAXXZ @ 0x180274B54 (-_ExtractOneTimeData@CDragDropHelper@@AEAAXXZ.c)
 *     ?_SaveToDataObject@CDragDropHelper@@AEAAJPEAUIDataObject@@@Z @ 0x1802759D4 (-_SaveToDataObject@CDragDropHelper@@AEAAJPEAUIDataObject@@@Z.c)
 * Callees:
 *     <none>
 */

UINT _GetDragSourceHelperFlagsCF(void)
{
  UINT result; // eax

  result = dword_18070590C;
  if ( !dword_18070590C )
  {
    result = RegisterClipboardFormatW(L"DragSourceHelperFlags");
    dword_18070590C = result;
  }
  return result;
}
