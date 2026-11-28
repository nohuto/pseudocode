/*
 * XREFs of ?OnScrollImageSize@CDefView@@UAGJF@Z @ 0x69A437C0
 * Callers:
 *     ?WndProc@CDefView@@AAEJPAUHWND__@@IIJ@Z @ 0x6993087E (-WndProc@CDefView@@AAEJPAUHWND__@@IIJ@Z.c)
 *     ?_OnCommand@CDefView@@AAEJIJ@Z @ 0x69A4F3CD (-_OnCommand@CDefView@@AAEJIJ@Z.c)
 * Callees:
 *     ?_FireEvent@CDefView@@AAEJJPAUtagVARIANT@@@Z @ 0x6992BB21 (-_FireEvent@CDefView@@AAEJJPAUtagVARIANT@@@Z.c)
 *     ?SetViewSQMInfo@CDefView@@UAGJK@Z @ 0x69948570 (-SetViewSQMInfo@CDefView@@UAGJK@Z.c)
 *     ?IViewSettings_GetViewMode@@YG?AW4FOLDERVIEWMODE@@PAUIViewSettings@@@Z @ 0x69951EB1 (-IViewSettings_GetViewMode@@YG-AW4FOLDERVIEWMODE@@PAUIViewSettings@@@Z.c)
 *     ?IViewSettings_GetLogicalImageSize@@YGIPAUIViewSettings@@@Z @ 0x69952006 (-IViewSettings_GetLogicalImageSize@@YGIPAUIViewSettings@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_IsHostedInFrame@CDefView@@AAEHXZ @ 0x69A4ED2C (-_IsHostedInFrame@CDefView@@AAEHXZ.c)
 *     ?_SwitchToViewModeAndIconSize@CDefView@@AAEXW4FOLDERVIEWMODE@@H@Z @ 0x69A51E3A (-_SwitchToViewModeAndIconSize@CDefView@@AAEXW4FOLDERVIEWMODE@@H@Z.c)
 */

int __stdcall CDefView::OnScrollImageSize(void **this, __int16 a2)
{
  CDefView *v2; // ebx
  SHORT v3; // ax
  unsigned int LogicalImageSize; // eax
  int v5; // eax
  enum FOLDERVIEWMODE v6; // esi
  unsigned int v7; // eax
  enum FOLDERVIEWMODE ViewMode; // eax
  VARIANTARG pvarg; // [esp+10h] [ebp-18h] BYREF

  v2 = (CDefView *)(this - 44);
  if ( CDefView::_IsHostedInFrame((CDefView *)(this - 44)) )
  {
    pvarg.llVal = 0LL;
    *(_QWORD *)&pvarg.vt = 11LL;
    if ( a2 <= 0 )
      v3 = 0;
    else
      v3 = -1;
    pvarg.iVal = v3;
    CDefView::_FireEvent(v2, 213, &pvarg);
    VariantClear(&pvarg);
  }
  else
  {
    LogicalImageSize = IViewSettings_GetLogicalImageSize(this[167]);
    if ( a2 <= 0 )
      v5 = MulDiv(LogicalImageSize, 9, 10);
    else
      v5 = MulDiv(LogicalImageSize, 10, 9);
    v6 = v5;
    CDefView::SetViewSQMInfo((CDefView *)(this - 1), 7u);
    v7 = v6;
    if ( (unsigned int)v6 >= 0x100 )
      v7 = 256;
    if ( v7 <= 0x10 )
    {
      v6 = 16;
    }
    else if ( (unsigned int)v6 >= 0x100 )
    {
      v6 = 256;
    }
    ViewMode = IViewSettings_GetViewMode();
    CDefView::_SwitchToViewModeAndIconSize(v2, ViewMode, v6);
  }
  return 0;
}
