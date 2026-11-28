/*
 * XREFs of ?AddRef@CSummaryPage@@UAGKXZ @ 0x6996E9B0
 * Callers:
 *     ?AddRef@CExecuteCommandBase@@W7AGKXZ @ 0x699A8500 (-AddRef@CExecuteCommandBase@@W7AGKXZ.c)
 *     ?AddRef@CCopyMoveToMenu@@WBA@AGKXZ @ 0x699A8510 (-AddRef@CCopyMoveToMenu@@WBA@AGKXZ.c)
 *     ?AddRef@CControlPanelCategoryFolder@@WM@AGKXZ @ 0x699A8520 (-AddRef@CControlPanelCategoryFolder@@WM@AGKXZ.c)
 *     ?AddRef@CRunnableTask@@W3AGKXZ @ 0x699A9BB0 (-AddRef@CRunnableTask@@W3AGKXZ.c)
 *     ?AddRef@COpenControlPanel@@WEI@AGKXZ @ 0x699AA5C0 (-AddRef@COpenControlPanel@@WEI@AGKXZ.c)
 *     ?AddRef@CFolderThumbnail@@WCI@AGKXZ @ 0x699AA5E0 (-AddRef@CFolderThumbnail@@WCI@AGKXZ.c)
 *     ?AddRef@COpenControlPanel@@WEM@AGKXZ @ 0x699AC4D0 (-AddRef@COpenControlPanel@@WEM@AGKXZ.c)
 *     ?AddRef@COpenControlPanel@@WFA@AGKXZ @ 0x699AC4E0 (-AddRef@COpenControlPanel@@WFA@AGKXZ.c)
 *     ?AddRef@CFolderThumbnail@@WCM@AGKXZ @ 0x699B24B0 (-AddRef@CFolderThumbnail@@WCM@AGKXZ.c)
 *     ?AddRef@CFolderThumbnail@@WDA@AGKXZ @ 0x699B2650 (-AddRef@CFolderThumbnail@@WDA@AGKXZ.c)
 *     ?AddRef@CFolderThumbnail@@WDE@AGKXZ @ 0x699B2660 (-AddRef@CFolderThumbnail@@WDE@AGKXZ.c)
 *     ?AddRef@CFolderThumbnail@@WDI@AGKXZ @ 0x699B2670 (-AddRef@CFolderThumbnail@@WDI@AGKXZ.c)
 * Callees:
 *     <none>
 */

signed __int32 __stdcall CSummaryPage::AddRef(CSummaryPage *this)
{
  return _InterlockedIncrement((volatile signed __int32 *)this + 5);
}
