/*
 * XREFs of ?GetTravelLog@CExplorerBrowser@@UAGJPAPAUITravelLog@@@Z @ 0x698FE910
 * Callers:
 *     ?_UpdateTravelLog@CExplorerBrowser@@AAEJHH@Z @ 0x69900641 (-_UpdateTravelLog@CExplorerBrowser@@AAEJHH@Z.c)
 *     ?_NavigateNotifySuccess@CExplorerBrowser@@AAEXXZ @ 0x699037D6 (-_NavigateNotifySuccess@CExplorerBrowser@@AAEXXZ.c)
 *     ?_BrowseObjectInternal@CExplorerBrowser@@AAEJPBU_ITEMIDLIST_RELATIVE@@I@Z @ 0x69957880 (-_BrowseObjectInternal@CExplorerBrowser@@AAEJPBU_ITEMIDLIST_RELATIVE@@I@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?QueryInterface@CTravelLog@@UAGJABU_GUID@@PAPAX@Z @ 0x698FE980 (-QueryInterface@CTravelLog@@UAGJABU_GUID@@PAPAX@Z.c)
 */

HRESULT __stdcall CExplorerBrowser::GetTravelLog(CExplorerBrowser *this, struct ITravelLog **ppv)
{
  LPVOID *v2; // esi
  CTravelLog *v3; // ecx
  HRESULT v5; // edx
  HRESULT Instance; // eax

  v2 = (LPVOID *)((char *)this + 180);
  *ppv = 0;
  v3 = (CTravelLog *)*((_DWORD *)this + 45);
  if ( v3
    || (Instance = CoCreateInstance(&CLSID_ShellTravelLog, 0, 3u, &_GUID_66a9cb08_4802_11d2_a561_00a0c92dbfe8, v2),
        v3 = (CTravelLog *)*v2,
        v5 = Instance,
        *v2) )
  {
    if ( **(int (__stdcall ***)(CTravelLog *__hidden, IID *, void **))v3 == CTravelLog::QueryInterface )
      return CTravelLog::QueryInterface(v3, &_GUID_66a9cb08_4802_11d2_a561_00a0c92dbfe8, (void **)ppv);
    else
      return (**(int (__thiscall ***)(_DWORD, CTravelLog *, GUID *, struct ITravelLog **))v3)(
               **(_DWORD **)v3,
               v3,
               &_GUID_66a9cb08_4802_11d2_a561_00a0c92dbfe8,
               ppv);
  }
  return v5;
}
