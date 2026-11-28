/*
 * XREFs of ?_GetDragImageBitsCF@@YAGXZ @ 0x180274DEC
 * Callers:
 *     ?_LoadFromDataObject@CDragDropHelper@@AEAAJPEAUIDataObject@@@Z @ 0x1802753BC (-_LoadFromDataObject@CDragDropHelper@@AEAAJPEAUIDataObject@@@Z.c)
 *     ?_SaveToDataObject@CDragDropHelper@@AEAAJPEAUIDataObject@@@Z @ 0x1802759D4 (-_SaveToDataObject@CDragDropHelper@@AEAAJPEAUIDataObject@@@Z.c)
 * Callees:
 *     <none>
 */

UINT _GetDragImageBitsCF(void)
{
  UINT result; // eax

  result = dword_180705908;
  if ( !dword_180705908 )
  {
    result = RegisterClipboardFormatW(L"DragImageBits");
    dword_180705908 = result;
  }
  return result;
}
