/*
 * XREFs of ?_AlterEffect@CDefView@@AAEXKPAKI@Z @ 0x69A490F8
 * Callers:
 *     ?DragOver@CDVDropTarget@@QAEJKU_POINTL@@PAK@Z @ 0x69A3D877 (-DragOver@CDVDropTarget@@QAEJKU_POINTL@@PAK@Z.c)
 *     ?Drop@CDVDropTarget@@QAEJPAUIDataObject@@KU_POINTL@@PAK@Z @ 0x69A3DDD3 (-Drop@CDVDropTarget@@QAEJPAUIDataObject@@KU_POINTL@@PAK@Z.c)
 * Callees:
 *     ?IsGroupView@CDefView@@UAGHXZ @ 0x69947430 (-IsGroupView@CDefView@@UAGHXZ.c)
 *     ?IViewSettings_GetViewMode@@YG?AW4FOLDERVIEWMODE@@PAUIViewSettings@@@Z @ 0x69951EB1 (-IViewSettings_GetViewMode@@YG-AW4FOLDERVIEWMODE@@PAUIViewSettings@@@Z.c)
 *     ?IsMoveInSameFolder@CDefView@@UAGJXZ @ 0x69A41820 (-IsMoveInSameFolder@CDefView@@UAGJXZ.c)
 *     ?_IsPositionedView@CDefView@@AAEHXZ @ 0x69A4EE39 (-_IsPositionedView@CDefView@@AAEHXZ.c)
 */

void __thiscall CDefView::_AlterEffect(CDefView *this, char a2, unsigned int *a3, char a4)
{
  int ViewMode; // edi

  if ( !CDefView::IsMoveInSameFolder((CDefView *)((char *)this + 4)) )
  {
    ViewMode = IViewSettings_GetViewMode();
    if ( CDefView::_IsPositionedView(this)
      || !CDefView::IsGroupView((CDefView *)((char *)this + 212)) && (ViewMode == 4 || ViewMode == 3) )
    {
      if ( (a4 & 2) != 0 )
      {
        if ( (a2 & 0x2D) == 1 )
        {
          *a3 = 2;
        }
        else if ( (a2 & 2) != 0 )
        {
          *a3 |= 2u;
        }
      }
    }
    else if ( (a4 & 1) != 0 )
    {
      *a3 &= ~2u;
      if ( (a2 & 0x2D) == 1 )
        *a3 = 0;
    }
  }
}
