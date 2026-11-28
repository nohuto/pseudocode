/*
 * XREFs of ?_EnsureMetadataList@CPublishedItemsFolder@@AAEJXZ @ 0x69B4B418
 * Callers:
 *     ?GetDefaultColumnState@CPublishedItemsFolder@@UAGJIPAK@Z @ 0x69B490E0 (-GetDefaultColumnState@CPublishedItemsFolder@@UAGJIPAK@Z.c)
 *     ?GetDetailsOf@CPublishedItemsFolder@@UAGJPBU_ITEMID_CHILD@@IPAU_SHELLDETAILS@@@Z @ 0x69B49230 (-GetDetailsOf@CPublishedItemsFolder@@UAGJPBU_ITEMID_CHILD@@IPAU_SHELLDETAILS@@@Z.c)
 *     ?MapColumnToSCID@CPublishedItemsFolder@@UAGJIPAU_tagpropertykey@@@Z @ 0x69B4A3A0 (-MapColumnToSCID@CPublishedItemsFolder@@UAGJIPAU_tagpropertykey@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HRESULT __usercall CPublishedItemsFolder::_EnsureMetadataList@<eax>(CPublishedItemsFolder *this@<ecx>, int a2@<esi>)
{
  char *v2; // ebx
  HRESULT v3; // edi
  void *ppv; // [esp+8h] [ebp-8h] BYREF

  v2 = (char *)this + 116;
  v3 = 0;
  if ( !*((_DWORD *)this + 29) )
  {
    v3 = PSEnumeratePropertyDescriptions(PDEF_VIEWABLE, &_GUID_706db0c9_ebd7_4b5e_82cc_0fe1b932f455, &ppv);
    if ( v3 >= 0 )
    {
      v3 = (*(int (__thiscall **)(_DWORD, void *, PROPERTYKEY **, int, int))(*(_DWORD *)ppv + 12))(
             *(_DWORD *)(*(_DWORD *)ppv + 12),
             ppv,
             &off_69827DE8,
             6,
             a2);
      if ( v3 >= 0 )
        v3 = (**(int (__thiscall ***)(_DWORD, void *, GUID *, char *))ppv)(
               **(_DWORD **)ppv,
               ppv,
               &_GUID_1f9fc1d0_c39b_4b26_817f_011967d3440e,
               v2);
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
    }
  }
  return v3;
}
