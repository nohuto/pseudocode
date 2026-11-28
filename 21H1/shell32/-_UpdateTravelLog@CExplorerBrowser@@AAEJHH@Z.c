/*
 * XREFs of ?_UpdateTravelLog@CExplorerBrowser@@AAEJHH@Z @ 0x69900641
 * Callers:
 *     ?_SwitchView@CExplorerBrowser@@AAEJPAUIShellFolder@@PBU_ITEMIDLIST_ABSOLUTE@@HPAVTelemetryCorrelationVectorServiceProvider@@@Z @ 0x698FAF45 (-_SwitchView@CExplorerBrowser@@AAEJPAUIShellFolder@@PBU_ITEMIDLIST_ABSOLUTE@@HPAVTelemetryCorrel.c)
 *     ?_BrowseToView@CExplorerBrowser@@AAEJPBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x69903C91 (-_BrowseToView@CExplorerBrowser@@AAEJPBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     ?_BrowseInViewFromTL@CExplorerBrowser@@AAEJKPAUIStream@@PAUIBindCtx@@@Z @ 0x69AB136D (-_BrowseInViewFromTL@CExplorerBrowser@@AAEJKPAUIStream@@PAUIBindCtx@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?GetTravelLog@CExplorerBrowser@@UAGJPAPAUITravelLog@@@Z @ 0x698FE910 (-GetTravelLog@CExplorerBrowser@@UAGJPAPAUITravelLog@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?MarkCurrentTravelEntryAutoNavigated@@YGXPAUIUnknown@@@Z @ 0x69CB41B0 (-MarkCurrentTravelEntryAutoNavigated@@YGXPAUIUnknown@@@Z.c)
 */

HRESULT __userpurge CExplorerBrowser::_UpdateTravelLog@<eax>(
        CExplorerBrowser *this@<ecx>,
        int a2@<esi>,
        int a3,
        int a4)
{
  HRESULT TravelLog; // ebx
  struct IUnknown *v7; // [esp+0h] [ebp-10h]
  struct ITravelLog *ppv; // [esp+8h] [ebp-8h] BYREF

  TravelLog = CExplorerBrowser::GetTravelLog((CExplorerBrowser *)((char *)this + 68), &ppv);
  if ( TravelLog >= 0 )
  {
    ((void (__thiscall *)(HRESULT (__stdcall *)(ITravelLog *, IUnknown *, BOOL), struct ITravelLog *, char *, int, int))ppv->lpVtbl->UpdateEntry)(
      ppv->lpVtbl->UpdateEntry,
      ppv,
      this != 0 ? (char *)this + 68 : 0,
      a3,
      a2);
    if ( a4 )
    {
      ((void (__thiscall *)(HRESULT (__stdcall *)(ITravelLog *, IUnknown *, BOOL), struct ITravelLog *, char *, int))ppv->lpVtbl->AddEntry)(
        ppv->lpVtbl->AddEntry,
        ppv,
        this != 0 ? (char *)this + 68 : 0,
        a3);
      if ( *((_DWORD *)this + 95) )
      {
        MarkCurrentTravelEntryAutoNavigated(v7);
        *((_DWORD *)this + 95) = 0;
      }
    }
    ((void (__thiscall *)(ULONG (__stdcall *)(ITravelLog *), struct ITravelLog *))ppv->lpVtbl->Release)(
      ppv->lpVtbl->Release,
      ppv);
  }
  return TravelLog;
}
