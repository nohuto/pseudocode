/*
 * XREFs of ?_EnsureTrackEvents@CExplorerBrowser@@AAEJXZ @ 0x699031EC
 * Callers:
 *     ?Destroy@CExplorerBrowser@@UAGJXZ @ 0x69900EA0 (-Destroy@CExplorerBrowser@@UAGJXZ.c)
 *     ?_BrowseToView@CExplorerBrowser@@AAEJPBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x69903C91 (-_BrowseToView@CExplorerBrowser@@AAEJPBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     ?QueryService@CExplorerBrowser@@UAGJABU_GUID@@0PAPAX@Z @ 0x69929320 (-QueryService@CExplorerBrowser@@UAGJABU_GUID@@0PAPAX@Z.c)
 * Callees:
 *     ??$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z @ 0x698A7F5F (--$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z.c)
 *     ??0CPerfTrackProvider@@QAE@PAUIBrowserTrackEventsCallback@@@Z @ 0x69903289 (--0CPerfTrackProvider@@QAE@PAUIBrowserTrackEventsCallback@@@Z.c)
 *     ?SetExplorerReadyCallback@CPerfTrackProvider@@QAEXPAUHWND__@@I@Z @ 0x6996D73D (-SetExplorerReadyCallback@CPerfTrackProvider@@QAEXPAUHWND__@@I@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

int __thiscall CExplorerBrowser::_EnsureTrackEvents(CExplorerBrowser *this)
{
  int v2; // eax
  HANDLE ProcessHeap; // eax
  CPerfTrackProvider *v4; // ecx
  CPerfTrackProvider *v5; // eax
  HWND v6; // ecx
  SIZE_T v8; // [esp-4h] [ebp-2Ch]
  void *ppvOut[4]; // [esp+14h] [ebp-14h] BYREF
  int v10; // [esp+24h] [ebp-4h]

  v2 = *((_DWORD *)this + 229);
  if ( !v2 )
  {
    IUnknown_QueryService(
      *((IUnknown **)this + 15),
      &IID_IBrowserTrackEventsCallback,
      &_GUID_3934e4c2_8143_4e4c_a1dc_718f8563f337,
      ppvOut);
    LODWORD(v8) = 76;
    ProcessHeap = GetProcessHeap();
    v4 = (CPerfTrackProvider *)HeapAlloc(ProcessHeap, 8u, v8);
    v5 = 0;
    v10 = 0;
    if ( v4 )
      v5 = CPerfTrackProvider::CPerfTrackProvider(v4, (struct IBrowserTrackEventsCallback *)ppvOut[0]);
    v10 = -1;
    *((_DWORD *)this + 229) = v5;
    if ( v5 )
    {
      v6 = (HWND)*((_DWORD *)this + 61);
      if ( v6 )
        CPerfTrackProvider::SetExplorerReadyCallback(v5, v6, 0x401u);
    }
    SafeRelease<IBrowserProgressSessionProvider>((int *)ppvOut);
    v2 = *((_DWORD *)this + 229);
  }
  return v2 != 0 ? 0 : -2147024882;
}
