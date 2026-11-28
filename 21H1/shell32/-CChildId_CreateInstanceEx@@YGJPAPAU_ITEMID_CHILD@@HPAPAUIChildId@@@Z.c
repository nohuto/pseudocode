/*
 * XREFs of ?CChildId_CreateInstanceEx@@YGJPAPAU_ITEMID_CHILD@@HPAPAUIChildId@@@Z @ 0x698A7EF0
 * Callers:
 *     ?_CreateChildIdArray@CItemThumbnail@@AAEJPAUIShellItemArray@@IPAV?$CDSA@UCHILDID_AND_ITEM@CItemThumbnail@@@@PAPAUIShellFolder@@@Z @ 0x698A768E (-_CreateChildIdArray@CItemThumbnail@@AAEJPAUIShellItemArray@@IPAV-$CDSA@UCHILDID_AND_ITEM@CItemT.c)
 *     ?_Enum@CShellFolderSetEnumTask@@AAEJPAUIEnumIDList@@PAH@Z @ 0x698A7DDD (-_Enum@CShellFolderSetEnumTask@@AAEJPAUIEnumIDList@@PAH@Z.c)
 *     ?ItemStore_StealToInsertItem@@YGJPAUIItemStore@@PAPAU_ITEMID_CHILD@@W4ITEM_FLAGS@@PAUIPropertyStore@@PAUtagITEMKEY@@@Z @ 0x69C296BE (-ItemStore_StealToInsertItem@@YGJPAUIItemStore@@PAPAU_ITEMID_CHILD@@W4ITEM_FLAGS@@PAUIPropertySt.c)
 * Callees:
 *     ?Release@CChildId@@UAGKXZ @ 0x698A7F80 (-Release@CChildId@@UAGKXZ.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 */

HRESULT __userpurge CChildId_CreateInstanceEx@<eax>(
        _DWORD *a1@<ecx>,
        struct _ITEMID_CHILD **ppv,
        int a3,
        struct IChildId **a4)
{
  HRESULT v5; // edi
  _DWORD *v6; // eax
  _DWORD *v7; // esi

  *ppv = 0;
  v5 = -2147024882;
  v6 = operator new(0xCu, (const struct std::nothrow_t *)&std::nothrow);
  v7 = v6;
  if ( v6 )
  {
    v6[2] = 0;
    *v6 = &CChildId::`vftable';
    v6[1] = 1;
  }
  else
  {
    v7 = 0;
  }
  if ( v7 )
  {
    v7[2] = *a1;
    *a1 = 0;
    v5 = QISearch(v7, &`CChildId::QueryInterface'::`2'::qit, &_GUID_c412bf5b_91ea_4904_b34a_855504fbbf0b, (void **)ppv);
    CChildId::Release((CChildId *)v7);
  }
  return v5;
}
