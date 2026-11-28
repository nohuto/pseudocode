/*
 * XREFs of ?SetCurrentViewMode@CDefView@@UAGJI@Z @ 0x69A45450
 * Callers:
 *     <none>
 * Callees:
 *     ?SetViewModeAndIconSize@CDefView@@UAGJW4FOLDERVIEWMODE@@H@Z @ 0x69A45A70 (-SetViewModeAndIconSize@CDefView@@UAGJW4FOLDERVIEWMODE@@H@Z.c)
 */

int __stdcall CDefView::SetCurrentViewMode(CDefView *this, enum FOLDERVIEWMODE a2)
{
  return CDefView::SetViewModeAndIconSize(this, a2, -1);
}
