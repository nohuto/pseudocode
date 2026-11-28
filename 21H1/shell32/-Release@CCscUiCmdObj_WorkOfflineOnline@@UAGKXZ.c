/*
 * XREFs of ?Release@CCscUiCmdObj_WorkOfflineOnline@@UAGKXZ @ 0x69A9B260
 * Callers:
 *     ?Release@CCscUiCmdObj_WorkOfflineOnline@@W7AGKXZ @ 0x699AA8A0 (-Release@CCscUiCmdObj_WorkOfflineOnline@@W7AGKXZ.c)
 *     ?Release@CCscUiCmdObj_WorkOfflineOnline@@WCI@AGKXZ @ 0x699AA8B0 (-Release@CCscUiCmdObj_WorkOfflineOnline@@WCI@AGKXZ.c)
 *     ?Release@CCscUiCmdObj_WorkOfflineOnline@@WM@AGKXZ @ 0x699AA8C0 (-Release@CCscUiCmdObj_WorkOfflineOnline@@WM@AGKXZ.c)
 * Callees:
 *     <none>
 */

unsigned int __stdcall CCscUiCmdObj_WorkOfflineOnline::Release(CCscUiCmdObj_WorkOfflineOnline *this)
{
  return CEnumExplorerCommandOverIContextMenu::Release(this);
}
