/*
 * XREFs of ?_GetExplorerCommand@CCommandStoreShimOverCommandFolder@@AAEJPAPAUIExplorerCommand@@@Z @ 0x69B30A84
 * Callers:
 *     ?Execute@CCommandStoreShimOverCommandFolder@@UAGJXZ @ 0x69B2FEA0 (-Execute@CCommandStoreShimOverCommandFolder@@UAGJXZ.c)
 *     ?GetState@CCommandStoreShimOverCommandFolder@@UAGJPAUIShellItemArray@@HPAK@Z @ 0x69B2FFC0 (-GetState@CCommandStoreShimOverCommandFolder@@UAGJPAUIShellItemArray@@HPAK@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?_GetDefaultCommandFolderAndView@CCommandStoreShimOverCommandFolder@@AAEJPAPAUIShellFolder@@PAPAUIShellView@@@Z @ 0x69B309AD (-_GetDefaultCommandFolderAndView@CCommandStoreShimOverCommandFolder@@AAEJPAPAUIShellFolder@@PAPA.c)
 *     ?_GetExplorerCommandFromFolderViewCB@CCommandStoreShimOverCommandFolder@@AAEJPAUIShellFolder@@PAUIShellView@@PAPAUIExplorerCommand@@@Z @ 0x69B30AF6 (-_GetExplorerCommandFromFolderViewCB@CCommandStoreShimOverCommandFolder@@AAEJPAUIShellFolder@@PA.c)
 *     ?_GetSpecifiedCommandFolderAndView@CCommandStoreShimOverCommandFolder@@AAEJPAPAUIShellFolder@@PAPAUIShellView@@@Z @ 0x69B30D1B (-_GetSpecifiedCommandFolderAndView@CCommandStoreShimOverCommandFolder@@AAEJPAPAUIShellFolder@@PA.c)
 */

HRESULT __thiscall CCommandStoreShimOverCommandFolder::_GetExplorerCommand(
        CCommandStoreShimOverCommandFolder *this,
        struct IExplorerCommand **a2)
{
  struct IShellFolder *v3; // ecx
  HRESULT ExplorerCommandFromFolderViewCB; // esi
  struct IShellFolder *v6; // [esp+10h] [ebp-18h] BYREF
  IUnknown *punk[5]; // [esp+14h] [ebp-14h] BYREF

  v6 = 0;
  *a2 = 0;
  punk[4] = (IUnknown *)1;
  punk[0] = 0;
  if ( CCommandStoreShimOverCommandFolder::_GetSpecifiedCommandFolderAndView(this, &v6, (struct IShellView **)punk) >= 0
    || (ExplorerCommandFromFolderViewCB = CCommandStoreShimOverCommandFolder::_GetDefaultCommandFolderAndView(
                                            (IUnknown **)this,
                                            &v6,
                                            (struct IShellView **)punk),
        ExplorerCommandFromFolderViewCB >= 0) )
  {
    ExplorerCommandFromFolderViewCB = CCommandStoreShimOverCommandFolder::_GetExplorerCommandFromFolderViewCB(
                                        this,
                                        v3,
                                        punk[0],
                                        a2);
  }
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)punk);
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v6);
  return ExplorerCommandFromFolderViewCB;
}
