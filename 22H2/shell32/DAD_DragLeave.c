/*
 * XREFs of DAD_DragLeave @ 0x1802766B0
 * Callers:
 *     ?DragLeave@CRunDlg@@UEAAJXZ @ 0x18028BB00 (-DragLeave@CRunDlg@@UEAAJXZ.c)
 *     ?Drop@CRunDlg@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x18028BB50 (-Drop@CRunDlg@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 *     ?DragLeave@CDelegateDropTarget@@UEAAJXZ @ 0x180587BE0 (-DragLeave@CDelegateDropTarget@@UEAAJXZ.c)
 *     ?Drop@CDelegateDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x180587DE0 (-Drop@CDelegateDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 * Callees:
 *     ?DragLeave@CDragDropHelper@@UEAAJXZ @ 0x180272150 (-DragLeave@CDragDropHelper@@UEAAJXZ.c)
 */

BOOL __stdcall DAD_DragLeave()
{
  BOOL v0; // ebx

  v0 = 0;
  if ( g_pdiDragImages )
    return (int)CDragDropHelper::DragLeave((CDragDropHelper *)((char *)g_pdiDragImages + 8)) >= 0;
  return v0;
}
