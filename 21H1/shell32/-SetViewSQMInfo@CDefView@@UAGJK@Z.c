/*
 * XREFs of ?SetViewSQMInfo@CDefView@@UAGJK@Z @ 0x69948570
 * Callers:
 *     ?_FillDone@CDefView@@AAEXXZ @ 0x699484D3 (-_FillDone@CDefView@@AAEXXZ.c)
 *     ?OnScrollImageSize@CDefView@@UAGJF@Z @ 0x69A437C0 (-OnScrollImageSize@CDefView@@UAGJF@Z.c)
 *     ?_OnCommand@CDefView@@AAEJIJ@Z @ 0x69A4F3CD (-_OnCommand@CDefView@@AAEJIJ@Z.c)
 * Callees:
 *     ?IViewSettings_GetLogicalViewMode@@YG?AW4FOLDERLOGICALVIEWMODE@@PAUIViewSettings@@@Z @ 0x69951F17 (-IViewSettings_GetLogicalViewMode@@YG-AW4FOLDERLOGICALVIEWMODE@@PAUIViewSettings@@@Z.c)
 *     ?IViewSettings_GetLogicalImageSize@@YGIPAUIViewSettings@@@Z @ 0x69952006 (-IViewSettings_GetLogicalImageSize@@YGIPAUIViewSettings@@@Z.c)
 */

int __stdcall CDefView::SetViewSQMInfo(CDefView *this, unsigned int a2)
{
  struct IViewSettings *v3; // [esp+0h] [ebp-4h]
  struct IViewSettings *v4; // [esp+0h] [ebp-4h]

  *((_DWORD *)this + 133) = a2;
  *((_DWORD *)this + 134) = IViewSettings_GetLogicalViewMode(v3);
  *((_DWORD *)this + 138) = IViewSettings_GetLogicalImageSize(v4);
  return 0;
}
