/*
 * XREFs of ?_GetCurrentViewMode@CConnectedSearchShellService@@AAE?AW4VIEWMODE@@XZ @ 0x101FE73F
 * Callers:
 *     ?LogAppBarClick@CConnectedSearchShellService@@UAGJPAUIItem@@PBG@Z @ 0x101F8EC0 (-LogAppBarClick@CConnectedSearchShellService@@UAGJPAUIItem@@PBG@Z.c)
 *     ?LogAttributionClick@CConnectedSearchShellService@@UAGJPAUIItem@@W4UI_INPUT_METHOD@@@Z @ 0x101F9620 (-LogAttributionClick@CConnectedSearchShellService@@UAGJPAUIItem@@W4UI_INPUT_METHOD@@@Z.c)
 *     ?LogAttributionVisibilityChange@CConnectedSearchShellService@@UAGJPBGW4SEARCH_RESULTS_APP_TRANSITION@@@Z @ 0x101F97F0 (-LogAttributionVisibilityChange@CConnectedSearchShellService@@UAGJPBGW4SEARCH_RESULTS_APP_TRANSI.c)
 *     ?LogDetailArrowClick@CConnectedSearchShellService@@UAGJPAUIItem@@W4UI_SCROLL_DIRECTION@@W4UI_INPUT_METHOD@@_K@Z @ 0x101F9940 (-LogDetailArrowClick@CConnectedSearchShellService@@UAGJPAUIItem@@W4UI_SCROLL_DIRECTION@@W4UI_INP.c)
 *     ?LogDetailViewVisibilityChange@CConnectedSearchShellService@@UAGJPBGW4SEARCH_RESULTS_APP_TRANSITION@@_K@Z @ 0x101F9B30 (-LogDetailViewVisibilityChange@CConnectedSearchShellService@@UAGJPBGW4SEARCH_RESULTS_APP_TRANSIT.c)
 *     ?LogLocalResultClick@CConnectedSearchShellService@@UAGJPBG0W4UI_INPUT_METHOD@@PAUIViewportData@@@Z @ 0x101FA300 (-LogLocalResultClick@CConnectedSearchShellService@@UAGJPBG0W4UI_INPUT_METHOD@@PAUIViewportData@@.c)
 *     ?LogScroll@CConnectedSearchShellService@@UAGJPBGW4UI_SCROLL_DIRECTION@@W4UI_INPUT_METHOD@@PAUIViewportData@@@Z @ 0x101FB120 (-LogScroll@CConnectedSearchShellService@@UAGJPBGW4UI_SCROLL_DIRECTION@@W4UI_INPUT_METHOD@@PAUIVi.c)
 *     ?LogSuggestionClickWithViewport@CConnectedSearchShellService@@UAGJPBGPAUIItem@@W4UI_INPUT_METHOD@@PAUIViewportData@@@Z @ 0x101FB810 (-LogSuggestionClickWithViewport@CConnectedSearchShellService@@UAGJPBGPAUIItem@@W4UI_INPUT_METHOD.c)
 *     ?LogSuggestionContextMenuClick@CConnectedSearchShellService@@UAGJPBGPAUIItem@@0@Z @ 0x101FB9B0 (-LogSuggestionContextMenuClick@CConnectedSearchShellService@@UAGJPBGPAUIItem@@0@Z.c)
 *     ?LogWebResultClick@CConnectedSearchShellService@@UAGJPAUIItem@@W4UI_INPUT_METHOD@@PAUIViewportData@@@Z @ 0x101FC5D0 (-LogWebResultClick@CConnectedSearchShellService@@UAGJPAUIItem@@W4UI_INPUT_METHOD@@PAUIViewportDa.c)
 * Callees:
 *     <none>
 */

PVOID __thiscall CConnectedSearchShellService::_GetCurrentViewMode(RTL_SRWLOCK *this)
{
  RTL_SRWLOCK *v2; // edi
  PVOID Ptr; // esi

  v2 = this + 72;
  AcquireSRWLockShared(this + 72);
  Ptr = this[73].Ptr;
  if ( v2 )
    ReleaseSRWLockShared(v2);
  return Ptr;
}
