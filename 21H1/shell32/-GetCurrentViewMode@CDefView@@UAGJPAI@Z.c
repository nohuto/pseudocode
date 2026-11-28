/*
 * XREFs of ?GetCurrentViewMode@CDefView@@UAGJPAI@Z @ 0x69978090
 * Callers:
 *     <none>
 * Callees:
 *     ?IViewSettings_GetViewMode@@YG?AW4FOLDERVIEWMODE@@PAUIViewSettings@@@Z @ 0x69951EB1 (-IViewSettings_GetViewMode@@YG-AW4FOLDERVIEWMODE@@PAUIViewSettings@@@Z.c)
 */

int __stdcall CDefView::GetCurrentViewMode(CDefView *this, unsigned int *a2)
{
  *a2 = IViewSettings_GetViewMode();
  return 0;
}
