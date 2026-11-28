/*
 * XREFs of ?_GetExplorerCommand@CCommandStoreShimOverCommandFolder@@AEAAJPEAPEAUIExplorerCommand@@@Z @ 0x18033F29C
 * Callers:
 *     ?Execute@CCommandStoreShimOverCommandFolder@@UEAAJXZ @ 0x18033E460 (-Execute@CCommandStoreShimOverCommandFolder@@UEAAJXZ.c)
 *     ?GetState@CCommandStoreShimOverCommandFolder@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x18033E5D0 (-GetState@CCommandStoreShimOverCommandFolder@@UEAAJPEAUIShellItemArray@@HPEAK@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800038A0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ?_GetDefaultCommandFolderAndView@CCommandStoreShimOverCommandFolder@@AEAAJPEAPEAUIShellFolder@@PEAPEAUIShellView@@@Z @ 0x18033F168 (-_GetDefaultCommandFolderAndView@CCommandStoreShimOverCommandFolder@@AEAAJPEAPEAUIShellFolder@@P.c)
 *     ?_GetExplorerCommandFromFolderViewCB@CCommandStoreShimOverCommandFolder@@AEAAJPEAUIShellFolder@@PEAUIShellView@@PEAPEAUIExplorerCommand@@@Z @ 0x18033F360 (-_GetExplorerCommandFromFolderViewCB@CCommandStoreShimOverCommandFolder@@AEAAJPEAUIShellFolder@@.c)
 *     ?_GetSpecifiedCommandFolderAndView@CCommandStoreShimOverCommandFolder@@AEAAJPEAPEAUIShellFolder@@PEAPEAUIShellView@@@Z @ 0x18033F60C (-_GetSpecifiedCommandFolderAndView@CCommandStoreShimOverCommandFolder@@AEAAJPEAPEAUIShellFolder@.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CCommandStoreShimOverCommandFolder::_GetExplorerCommand(
        CCommandStoreShimOverCommandFolder *this,
        struct IExplorerCommand **a2)
{
  struct IShellFolder *v4; // rdx
  int SpecifiedCommandFolderAndView; // ebx
  struct IShellView *v7; // [rsp+20h] [rbp-28h] BYREF
  struct IShellFolder *v8; // [rsp+28h] [rbp-20h] BYREF

  *a2 = 0LL;
  v8 = 0LL;
  v7 = 0LL;
  SpecifiedCommandFolderAndView = CCommandStoreShimOverCommandFolder::_GetSpecifiedCommandFolderAndView(this, &v8, &v7);
  if ( SpecifiedCommandFolderAndView < 0 )
    SpecifiedCommandFolderAndView = CCommandStoreShimOverCommandFolder::_GetDefaultCommandFolderAndView(
                                      (IUnknown **)this,
                                      &v8,
                                      &v7);
  if ( SpecifiedCommandFolderAndView >= 0 )
    SpecifiedCommandFolderAndView = CCommandStoreShimOverCommandFolder::_GetExplorerCommandFromFolderViewCB(
                                      this,
                                      v4,
                                      v7,
                                      a2);
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v7);
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v8);
  return (unsigned int)SpecifiedCommandFolderAndView;
}
