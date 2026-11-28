/*
 * XREFs of ModifyOrRemoveItemFilterByIndex @ 0x1805331A0
 * Callers:
 *     ?_NavigateTextFilter@CDefView@@AEAAJXZ @ 0x18021EAFC (-_NavigateTextFilter@CDefView@@AEAAJXZ.c)
 * Callees:
 *     ?Create@?$CDPA_Base@UIExplorerCommand@@V?$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@QEAAHH@Z @ 0x1800316E4 (-Create@-$CDPA_Base@UIExplorerCommand@@V-$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@QEAAH.c)
 *     DPA_DestroyCallback @ 0x1800B5560 (DPA_DestroyCallback.c)
 *     DPA_Destroy @ 0x1800BE8F0 (DPA_Destroy.c)
 *     ?ModifyOrRemoveFilterHelper@@YAJPEAU_ITEMIDLIST_ABSOLUTE@@PEAUIFilterCondition@@PEAV?$CDPA@U_ITEMID_CHILD@@V?$CTContainer_PolicyUnOwned@U_ITEMID_CHILD@@@@@@PEAPEAU1@@Z @ 0x180532B68 (-ModifyOrRemoveFilterHelper@@YAJPEAU_ITEMIDLIST_ABSOLUTE@@PEAUIFilterCondition@@PEAV-$CDPA@U_ITE.c)
 *     ?SplitAtMatchedFilter@@YAJPEAUIShellItem@@PEBU_ITEMIDLIST_ABSOLUTE@@IPEAV?$CDPA@U_ITEMID_CHILD@@V?$CTContainer_PolicyUnOwned@U_ITEMID_CHILD@@@@@@PEAPEAU2@@Z @ 0x180532E24 (-SplitAtMatchedFilter@@YAJPEAUIShellItem@@PEBU_ITEMIDLIST_ABSOLUTE@@IPEAV-$CDPA@U_ITEMID_CHILD@@.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall ModifyOrRemoveItemFilterByIndex(IUnknown *a1, unsigned int a2, __int64 a3, LPCITEMIDLIST *a4)
{
  int v7; // ebx
  struct _DPA *v8; // rcx
  HDPA hdpa; // [rsp+60h] [rbp+18h] BYREF
  LPVOID pv; // [rsp+68h] [rbp+20h] BYREF

  *a4 = 0LL;
  hdpa = 0LL;
  if ( CDPA_Base<IExplorerCommand,CTContainer_PolicyRelease<IExplorerCommand>>::Create(&hdpa, a2 + 1) )
  {
    v7 = SplitAtMatchedFilter(a1, 0LL, a2, &hdpa, (LPITEMIDLIST)&pv);
    if ( v7 >= 0 )
    {
      v7 = ModifyOrRemoveFilterHelper((struct _ITEMIDLIST_RELATIVE *)pv, 0LL, &hdpa, a4);
      CoTaskMemFree(pv);
    }
    v8 = hdpa;
    if ( hdpa )
    {
      g_pfn_DPA_DestroyCallback(hdpa, (PFNDAENUMCALLBACK)DPA_ILFreeCB<_ITEMIDLIST_ABSOLUTE>, 0LL);
      v8 = 0LL;
    }
  }
  else
  {
    v7 = -2147024882;
    v8 = hdpa;
  }
  if ( v8 )
  {
    g_pfn_DPA_DestroyCallback(v8, (PFNDAENUMCALLBACK)CQueueItem::AppliesTo, 0LL);
    DPA_Destroy(0LL);
  }
  return (unsigned int)v7;
}
