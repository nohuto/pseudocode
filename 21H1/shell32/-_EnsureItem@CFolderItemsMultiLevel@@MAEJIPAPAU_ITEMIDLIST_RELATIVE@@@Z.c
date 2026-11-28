/*
 * XREFs of ?_EnsureItem@CFolderItemsMultiLevel@@MAEJIPAPAU_ITEMIDLIST_RELATIVE@@@Z @ 0x69CC94C0
 * Callers:
 *     ?InvokeVerbEx@CFolderItemsMultiLevel@@UAGJUtagVARIANT@@0@Z @ 0x69CC8F10 (-InvokeVerbEx@CFolderItemsMultiLevel@@UAGJUtagVARIANT@@0@Z.c)
 *     ?Item@CFolderItemsMultiLevel@@UAGJUtagVARIANT@@PAPAUFolderItem@@@Z @ 0x69CC9050 (-Item@CFolderItemsMultiLevel@@UAGJUtagVARIANT@@PAPAUFolderItem@@@Z.c)
 *     ?Next@CEnumFolderItemsMultiLevel@@UAGJKPAUtagVARIANT@@PAK@Z @ 0x69CC9290 (-Next@CEnumFolderItemsMultiLevel@@UAGJKPAUtagVARIANT@@PAK@Z.c)
 *     ?_GetUIObjectOf@CFolderItemsMultiLevel@@IAEJABU_GUID@@PAPAX@Z @ 0x69CC950B (-_GetUIObjectOf@CFolderItemsMultiLevel@@IAEJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     _DPA_Create@4 @ 0x699585E0 (_DPA_Create@4.c)
 *     _DPA_GetPtr@8 @ 0x699590A0 (_DPA_GetPtr@8.c)
 */

int __thiscall CFolderItemsMultiLevel::_EnsureItem(
        CFolderItemsMultiLevel *this,
        unsigned int i,
        struct _ITEMIDLIST_RELATIVE **i_4)
{
  int v4; // edi
  struct _DPA *v5; // eax
  struct _ITEMIDLIST_RELATIVE *Ptr; // eax
  INT_PTR v8; // [esp-4h] [ebp-10h]

  v4 = 1;
  if ( i_4 )
    *i_4 = 0;
  v5 = (struct _DPA *)*((_DWORD *)this + 12);
  if ( v5 || (v5 = DPA_Create(0), (*((_DWORD *)this + 12) = v5) != 0) )
  {
    LODWORD(v8) = i;
    Ptr = (struct _ITEMIDLIST_RELATIVE *)g_pfn_DPA_GetPtr(v5, v8);
    if ( Ptr )
    {
      if ( i_4 )
        *i_4 = Ptr;
      return 0;
    }
  }
  return v4;
}
