/*
 * XREFs of ?IsMaximizedWindow@CSnappedWindow@@UAG_NXZ @ 0x1038CBB0
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetArrangementBasedViewState@CSnappedWindow@@AAEJPAW4ARRANGEMENT_BASED_VIEW_STATE@@@Z @ 0x1038CC07 (-_GetArrangementBasedViewState@CSnappedWindow@@AAEJPAW4ARRANGEMENT_BASED_VIEW_STATE@@@Z.c)
 */

bool __stdcall CSnappedWindow::IsMaximizedWindow(CSnappedWindow *this)
{
  char v1; // bl
  int v3; // [esp+4h] [ebp-4h] BYREF

  v1 = 0;
  if ( CSnappedWindow::_GetArrangementBasedViewState(this, (enum ARRANGEMENT_BASED_VIEW_STATE *)&v3) >= 0 )
    return v3 == 3;
  return v1;
}
