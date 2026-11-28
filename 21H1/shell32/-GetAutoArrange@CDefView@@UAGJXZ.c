/*
 * XREFs of ?GetAutoArrange@CDefView@@UAGJXZ @ 0x69A3E760
 * Callers:
 *     ?GetAutoArrange@CDefView@@W7AGJXZ @ 0x699A93A0 (-GetAutoArrange@CDefView@@W7AGJXZ.c)
 * Callees:
 *     ?IViewSettings_GetFolderFlags@@YG?AW4FOLDERFLAGS@@PAUIViewSettings@@@Z @ 0x69951F57 (-IViewSettings_GetFolderFlags@@YG-AW4FOLDERFLAGS@@PAUIViewSettings@@@Z.c)
 */

BOOL __stdcall CDefView::GetAutoArrange(void **this)
{
  return (IViewSettings_GetFolderFlags(this[210]) & 1) == 0;
}
