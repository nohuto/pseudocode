/*
 * XREFs of ?Execute@CRestoreFavoriteLinksExecute@@UAGJXZ @ 0x69B11380
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateAutolistShortcutsInLinksDirAsync@@YGJXZ @ 0x69B10EA4 (-CreateAutolistShortcutsInLinksDirAsync@@YGJXZ.c)
 */

// attributes: thunk
unsigned int __stdcall CRestoreFavoriteLinksExecute::Execute(CRestoreFavoriteLinksExecute *this)
{
  return CreateAutolistShortcutsInLinksDirAsync();
}
