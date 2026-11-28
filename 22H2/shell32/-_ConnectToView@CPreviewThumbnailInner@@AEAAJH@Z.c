/*
 * XREFs of ?_ConnectToView@CPreviewThumbnailInner@@AEAAJH@Z @ 0x180030328
 * Callers:
 *     ?SetSite@CPreviewThumbnailInner@@UEAAJPEAUIUnknown@@@Z @ 0x180030280 (-SetSite@CPreviewThumbnailInner@@UEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800038A0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ??$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z @ 0x180032438 (--$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CPreviewThumbnailInner::_ConnectToView(CPreviewThumbnailInner *this, int a2)
{
  HRESULT v3; // esi
  _QWORD *v5; // rbx
  IUnknown *punkTarget; // [rsp+30h] [rbp-28h] BYREF
  void *v7; // [rsp+38h] [rbp-20h] BYREF

  if ( a2 )
  {
    v7 = 0LL;
    v3 = IUnknown_QueryService(
           *((IUnknown **)this + 27),
           &IID_IFolderView,
           &GUID_000214e3_0000_0000_c000_000000000046,
           &v7);
    if ( v3 >= 0 )
    {
      punkTarget = 0LL;
      v3 = (*(__int64 (__fastcall **)(void *, _QWORD, GUID *, IUnknown **))(*(_QWORD *)v7 + 120LL))(
             v7,
             0LL,
             &GUID_00020400_0000_0000_c000_000000000046,
             &punkTarget);
      if ( v3 >= 0 )
      {
        v3 = ConnectToConnectionPoint(
               (IUnknown *)(((unsigned __int64)this + 224) & -(__int64)(this != 0LL)),
               &DIID_DShellFolderViewEvents,
               1,
               punkTarget,
               (DWORD *)this + 79,
               0LL);
        if ( v3 >= 0 )
          IUnknown_Set((IUnknown **)this + 40, punkTarget);
      }
      ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&punkTarget);
    }
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v7);
  }
  else
  {
    v5 = (_QWORD *)((char *)this + 320);
    v3 = ConnectToConnectionPoint(
           (IUnknown *)(((unsigned __int64)this + 224) & -(__int64)(this != 0LL)),
           &DIID_DShellFolderViewEvents,
           0,
           *((IUnknown **)this + 40),
           (DWORD *)this + 79,
           0LL);
    SafeRelease<IShellView>(v5);
    *v5 = 0LL;
  }
  return (unsigned int)v3;
}
