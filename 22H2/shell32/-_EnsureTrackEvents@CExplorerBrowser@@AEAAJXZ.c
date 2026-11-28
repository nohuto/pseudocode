/*
 * XREFs of ?_EnsureTrackEvents@CExplorerBrowser@@AEAAJXZ @ 0x1800E6644
 * Callers:
 *     ?QueryService@CExplorerBrowser@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1800E5120 (-QueryService@CExplorerBrowser@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ?_BrowseToView@CExplorerBrowser@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x1800E615C (-_BrowseToView@CExplorerBrowser@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     ?Destroy@CExplorerBrowser@@UEAAJXZ @ 0x1800E7CD0 (-Destroy@CExplorerBrowser@@UEAAJXZ.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x180031F34 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ??0CPerfTrackProvider@@QEAA@PEAUIBrowserTrackEventsCallback@@@Z @ 0x1800E6720 (--0CPerfTrackProvider@@QEAA@PEAUIBrowserTrackEventsCallback@@@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CExplorerBrowser::_EnsureTrackEvents(CExplorerBrowser *this)
{
  __int64 v2; // rax
  HANDLE ProcessHeap; // rax
  CPerfTrackProvider *v5; // rax
  HWND v6; // rcx
  void *ppvOut; // [rsp+28h] [rbp-20h] BYREF

  v2 = *((_QWORD *)this + 151);
  if ( !v2 )
  {
    IUnknown_QueryService(
      *((IUnknown **)this + 15),
      &IID_IBrowserTrackEventsCallback,
      &GUID_3934e4c2_8143_4e4c_a1dc_718f8563f337,
      &ppvOut);
    ProcessHeap = GetProcessHeap();
    v5 = (CPerfTrackProvider *)HeapAlloc(ProcessHeap, 8u, 0x78uLL);
    if ( v5 )
      v5 = CPerfTrackProvider::CPerfTrackProvider(v5, (struct IBrowserTrackEventsCallback *)ppvOut);
    *((_QWORD *)this + 151) = v5;
    if ( v5 )
    {
      v6 = (HWND)*((_QWORD *)this + 56);
      if ( v6 )
      {
        *((_QWORD *)v5 + 13) = v6;
        *((_DWORD *)v5 + 28) = 1025;
        if ( *((_DWORD *)v5 + 23) )
        {
          *((_DWORD *)v5 + 23) = 0;
          PostMessageW(v6, 0x401u, 0LL, 0LL);
        }
      }
    }
    SafeRelease<IUpdatableItemSet>((__int64 *)&ppvOut);
    v2 = *((_QWORD *)this + 151);
  }
  return v2 == 0 ? 0x8007000E : 0;
}
