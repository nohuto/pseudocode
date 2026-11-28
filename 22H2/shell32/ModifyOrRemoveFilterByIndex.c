/*
 * XREFs of ModifyOrRemoveFilterByIndex @ 0x1805330A0
 * Callers:
 *     SHSetPropertyFilter @ 0x180533504 (SHSetPropertyFilter.c)
 * Callees:
 *     ?Create@?$CDPA_Base@UIExplorerCommand@@V?$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@QEAAHH@Z @ 0x1800316E4 (-Create@-$CDPA_Base@UIExplorerCommand@@V-$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@QEAAH.c)
 *     DPA_DestroyCallback @ 0x1800B5560 (DPA_DestroyCallback.c)
 *     DPA_Destroy @ 0x1800BE8F0 (DPA_Destroy.c)
 *     ?ModifyOrRemoveFilterHelper@@YAJPEAU_ITEMIDLIST_ABSOLUTE@@PEAUIFilterCondition@@PEAV?$CDPA@U_ITEMID_CHILD@@V?$CTContainer_PolicyUnOwned@U_ITEMID_CHILD@@@@@@PEAPEAU1@@Z @ 0x180532B68 (-ModifyOrRemoveFilterHelper@@YAJPEAU_ITEMIDLIST_ABSOLUTE@@PEAUIFilterCondition@@PEAV-$CDPA@U_ITE.c)
 *     ?SplitAtMatchedFilter@@YAJPEAUIShellItem@@PEBU_ITEMIDLIST_ABSOLUTE@@IPEAV?$CDPA@U_ITEMID_CHILD@@V?$CTContainer_PolicyUnOwned@U_ITEMID_CHILD@@@@@@PEAPEAU2@@Z @ 0x180532E24 (-SplitAtMatchedFilter@@YAJPEAUIShellItem@@PEBU_ITEMIDLIST_ABSOLUTE@@IPEAV-$CDPA@U_ITEMID_CHILD@@.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall ModifyOrRemoveFilterByIndex(
        const struct _ITEMIDLIST_RELATIVE *a1,
        unsigned int a2,
        __int64 a3,
        LPCITEMIDLIST *a4)
{
  int v8; // ebx
  struct _DPA *v9; // rcx
  LPVOID pv[3]; // [rsp+30h] [rbp-18h] BYREF
  HDPA hdpa; // [rsp+68h] [rbp+20h] BYREF

  pv[1] = (LPVOID)-2LL;
  *a4 = 0LL;
  hdpa = 0LL;
  if ( CDPA_Base<IExplorerCommand,CTContainer_PolicyRelease<IExplorerCommand>>::Create(&hdpa, a2 + 1) )
  {
    v8 = SplitAtMatchedFilter(0LL, a1, a2, &hdpa, (LPITEMIDLIST)pv);
    if ( v8 >= 0 )
    {
      v8 = ModifyOrRemoveFilterHelper((struct _ITEMIDLIST_RELATIVE *)pv[0], a3, &hdpa, a4);
      CoTaskMemFree(pv[0]);
    }
    v9 = hdpa;
    if ( hdpa )
    {
      g_pfn_DPA_DestroyCallback(hdpa, (PFNDAENUMCALLBACK)DPA_ILFreeCB<_ITEMIDLIST_ABSOLUTE>, 0LL);
      v9 = 0LL;
    }
  }
  else
  {
    v8 = -2147024882;
    v9 = hdpa;
  }
  if ( v9 )
  {
    g_pfn_DPA_DestroyCallback(v9, (PFNDAENUMCALLBACK)CQueueItem::AppliesTo, 0LL);
    DPA_Destroy(0LL);
  }
  return (unsigned int)v8;
}
