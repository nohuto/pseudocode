/*
 * XREFs of ?CanSortView@CDefView@@UAGHXZ @ 0x69A3CA60
 * Callers:
 *     ?_InitSortByMenu@CDefView@@AAEHPAUHMENU__@@@Z @ 0x69A4DD51 (-_InitSortByMenu@CDefView@@AAEHPAUHMENU__@@@Z.c)
 * Callees:
 *     ?_IsViewStacked@CDefView@@AAEHXZ @ 0x69946FD6 (-_IsViewStacked@CDefView@@AAEHXZ.c)
 *     ?IsFolderViewCapabilitySupported@CDefView@@AAEHW4FOLDER_VIEW_CAPABILITY@@@Z @ 0x69A41536 (-IsFolderViewCapabilitySupported@CDefView@@AAEHW4FOLDER_VIEW_CAPABILITY@@@Z.c)
 */

BOOL __stdcall CDefView::CanSortView(CDefView *this)
{
  int v1; // esi

  v1 = 0;
  if ( !CDefView::_IsViewStacked((CDefView *)((char *)this - 212)) )
    return CDefView::IsFolderViewCapabilitySupported((char *)this - 212, 0) != 0;
  return v1;
}
