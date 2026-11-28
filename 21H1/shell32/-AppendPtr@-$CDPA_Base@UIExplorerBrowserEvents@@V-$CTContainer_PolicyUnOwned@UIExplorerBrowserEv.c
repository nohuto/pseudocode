/*
 * XREFs of ?AppendPtr@?$CDPA_Base@UIExplorerBrowserEvents@@V?$CTContainer_PolicyUnOwned@UIExplorerBrowserEvents@@@@@@QAEJPAUIExplorerBrowserEvents@@PAH@Z @ 0x698AA4F3
 * Callers:
 *     ?AppendItem@CControlPanelItemListBase@@IAEJPAUIShellFolder2@@PAU_ITEMID_CHILD@@PAH@Z @ 0x698AA268 (-AppendItem@CControlPanelItemListBase@@IAEJPAUIShellFolder2@@PAU_ITEMID_CHILD@@PAH@Z.c)
 *     ?Advise@CExplorerBrowser@@UAGJPAUIExplorerBrowserEvents@@PAK@Z @ 0x698F2B90 (-Advise@CExplorerBrowser@@UAGJPAUIExplorerBrowserEvents@@PAK@Z.c)
 * Callees:
 *     _DPA_InsertPtr@12 @ 0x69955BF0 (_DPA_InsertPtr@12.c)
 */

int __thiscall CDPA_Base<IExplorerBrowserEvents,CTContainer_PolicyUnOwned<IExplorerBrowserEvents>>::AppendPtr(
        HDPA *this,
        void *p,
        int *a3)
{
  int inserted; // eax

  inserted = DPA_InsertPtr(*this, 0x7FFFFFFF, p);
  if ( a3 )
    *a3 = inserted;
  if ( inserted == -1 )
    return -2147024882;
  else
    return 0;
}
