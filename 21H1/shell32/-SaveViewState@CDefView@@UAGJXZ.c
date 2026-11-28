/*
 * XREFs of ?SaveViewState@CDefView@@UAGJXZ @ 0x699124B0
 * Callers:
 *     ?_SaveState@CDesktopBrowser@@IAEXXZ @ 0x69910A2F (-_SaveState@CDesktopBrowser@@IAEXXZ.c)
 *     ?_ReloadItems@CDefView@@AAEJW4UPDATE_FLAGS@@@Z @ 0x69965535 (-_ReloadItems@CDefView@@AAEJW4UPDATE_FLAGS@@@Z.c)
 *     ?NavigateToIDList@CDefView@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69A0F750 (-NavigateToIDList@CDefView@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_InvokeCustomization@CDefView@@AAEHXZ @ 0x69A4E8CC (-_InvokeCustomization@CDefView@@AAEHXZ.c)
 *     ?_OnCommand@CDefView@@AAEJIJ@Z @ 0x69A4F3CD (-_OnCommand@CDefView@@AAEJIJ@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall CDefView::SaveViewState(CDefView *this)
{
  int result; // eax

  result = 0;
  if ( !*((_DWORD *)this + 231) )
    return (*(int (__thiscall **)(_DWORD, _DWORD))(**((_DWORD **)this + 211) + 144))(
             *(_DWORD *)(**((_DWORD **)this + 211) + 144),
             *((_DWORD *)this + 211));
  return result;
}
