/*
 * XREFs of ?_GetPropertyForItem@CPublishedItemsFolder@@AAEJPBU_ITEMID_CHILD@@ABU_tagpropertykey@@PAUtagPROPVARIANT@@@Z @ 0x69B4BEA1
 * Callers:
 *     ?v_GetDetailsEx@CPublishedItemsFolder@@EAEJPBU_ITEMID_CHILD@@PBU_tagpropertykey@@PAUtagVARIANT@@@Z @ 0x69B4CC20 (-v_GetDetailsEx@CPublishedItemsFolder@@EAEJPBU_ITEMID_CHILD@@PBU_tagpropertykey@@PAUtagVARIANT@@.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?GetPropertyFromIDList@?$CItemIDFactory@UPUBITEMID@@$0BJHGAIAC@@@SGJPBU_ITEMIDLIST_RELATIVE@@ABU_tagpropertykey@@PAUtagPROPVARIANT@@@Z @ 0x69B4979F (-GetPropertyFromIDList@-$CItemIDFactory@UPUBITEMID@@$0BJHGAIAC@@@SGJPBU_ITEMIDLIST_RELATIVE@@ABU.c)
 *     ?_GetTargetItemForIDList@CPublishedItemsFolder@@AAEJPBU_ITEMIDLIST_RELATIVE@@ABU_GUID@@PAPAX@Z @ 0x69B4BF32 (-_GetTargetItemForIDList@CPublishedItemsFolder@@AAEJPBU_ITEMIDLIST_RELATIVE@@ABU_GUID@@PAPAX@Z.c)
 */

HRESULT __thiscall CPublishedItemsFolder::_GetPropertyForItem(
        CPublishedItemsFolder *this,
        const struct _ITEMID_CHILD *a2,
        const struct _tagpropertykey *a3,
        struct tagPROPVARIANT *ppropvar)
{
  HRESULT PropertyFromIDList; // edi
  void *v7; // [esp+14h] [ebp-8h] BYREF

  PropertyFromIDList = CItemIDFactory<PUBITEMID,427165698>::GetPropertyFromIDList((int)a2, a3, ppropvar);
  if ( PropertyFromIDList < 0 || !ppropvar->vt )
  {
    PropertyFromIDList = CPublishedItemsFolder::_GetTargetItemForIDList(
                           this,
                           a2,
                           &_GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
                           &v7);
    if ( PropertyFromIDList >= 0 )
    {
      PropertyFromIDList = (*(int (__thiscall **)(_DWORD, void *, const struct _tagpropertykey *, struct tagPROPVARIANT *))(*(_DWORD *)v7 + 52))(
                             *(_DWORD *)(*(_DWORD *)v7 + 52),
                             v7,
                             a3,
                             ppropvar);
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v7 + 8))(*(_DWORD *)(*(_DWORD *)v7 + 8), v7);
    }
  }
  return PropertyFromIDList;
}
