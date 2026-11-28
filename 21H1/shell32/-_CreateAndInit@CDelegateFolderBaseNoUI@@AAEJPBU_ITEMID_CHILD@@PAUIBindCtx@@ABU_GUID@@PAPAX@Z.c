/*
 * XREFs of ?_CreateAndInit@CDelegateFolderBaseNoUI@@AAEJPBU_ITEMID_CHILD@@PAUIBindCtx@@ABU_GUID@@PAPAX@Z @ 0x69CBAEB1
 * Callers:
 *     ?BindToObject@CDelegateFolderBaseNoUI@@UAGJPBU_ITEMIDLIST_RELATIVE@@PAUIBindCtx@@ABU_GUID@@PAPAX@Z @ 0x69CBA4E0 (-BindToObject@CDelegateFolderBaseNoUI@@UAGJPBU_ITEMIDLIST_RELATIVE@@PAUIBindCtx@@ABU_GUID@@PAPAX.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?SHILCombine@@YGJPBU_ITEMIDLIST_ABSOLUTE@@PBU_ITEMIDLIST_RELATIVE@@PAPAU1@@Z @ 0x6993C1F0 (-SHILCombine@@YGJPBU_ITEMIDLIST_ABSOLUTE@@PBU_ITEMIDLIST_RELATIVE@@PAPAU1@@Z.c)
 *     ?_AddAggregatorCookieIfAvailable@CDelegateFolderBaseNoUI@@IAEJPAUIPropertyBag@@PAUIBindCtx@@@Z @ 0x69CBAE48 (-_AddAggregatorCookieIfAvailable@CDelegateFolderBaseNoUI@@IAEJPAUIPropertyBag@@PAUIBindCtx@@@Z.c)
 *     ?_GetPropertyStorageFromIDList@CDelegateFolderBaseNoUI@@IAEJPBU_ITEMIDLIST_RELATIVE@@ABU_GUID@@PAPAX@Z @ 0x69CBB1A4 (-_GetPropertyStorageFromIDList@CDelegateFolderBaseNoUI@@IAEJPBU_ITEMIDLIST_RELATIVE@@ABU_GUID@@P.c)
 */

int __userpurge CDelegateFolderBaseNoUI::_CreateAndInit@<eax>(
        const ITEMIDLIST **this@<ecx>,
        int a2@<esi>,
        const struct _ITEMID_CHILD *a3,
        struct IBindCtx *a4,
        const struct _GUID *a5,
        void **a6)
{
  CDelegateFolderBaseNoUI *v7; // ecx
  int PropertyStorageFromIDList; // edi
  void **v9; // ecx
  const struct _ITEMIDLIST_RELATIVE *v11; // [esp+0h] [ebp-18h]
  struct _ITEMIDLIST_ABSOLUTE **v12; // [esp+4h] [ebp-14h]
  LPVOID pv; // [esp+8h] [ebp-10h] BYREF
  void *v14; // [esp+Ch] [ebp-Ch] BYREF
  void *v15; // [esp+10h] [ebp-8h] BYREF
  IPropertyBag *propBag; // [esp+14h] [ebp-4h] BYREF

  PropertyStorageFromIDList = SHILCombine(
                                (const ITEMIDLIST *)a3,
                                this[6],
                                (const struct _ITEMIDLIST_ABSOLUTE *)&pv,
                                v11,
                                v12);
  if ( PropertyStorageFromIDList >= 0 )
  {
    PropertyStorageFromIDList = CDelegateFolderBaseNoUI::_GetPropertyStorageFromIDList(
                                  v7,
                                  a3,
                                  &_GUID_55272a00_42cb_11ce_8135_00aa004bb851,
                                  (void **)&propBag);
    if ( PropertyStorageFromIDList >= 0 )
    {
      PropertyStorageFromIDList = (*(int (__thiscall **)(_DWORD, const ITEMIDLIST **, IPropertyBag *, struct IBindCtx *, int))(*this)[10].mkid.abID)(
                                    *(_DWORD *)(*this)[10].mkid.abID,
                                    this,
                                    propBag,
                                    a4,
                                    a2);
      if ( PropertyStorageFromIDList >= 0 )
      {
        CDelegateFolderBaseNoUI::_AddAggregatorCookieIfAvailable(v9, propBag, a4);
        PropertyStorageFromIDList = (*(int (__thiscall **)(_DWORD, const ITEMIDLIST **, IPropertyBag *, GUID *, void **))((char *)&(*this)[9].mkid.cb + 1))(
                                      *(_DWORD *)((char *)&(*this)[9].mkid.cb + 1),
                                      this,
                                      propBag,
                                      &_GUID_37d84f60_42cb_11ce_8135_00aa004bb851,
                                      &v15);
        if ( PropertyStorageFromIDList >= 0 )
        {
          PropertyStorageFromIDList = (*(int (__thiscall **)(_DWORD, void *, IPropertyBag *, _DWORD))(*(_DWORD *)v15 + 20))(
                                        *(_DWORD *)(*(_DWORD *)v15 + 20),
                                        v15,
                                        propBag,
                                        0);
          if ( PropertyStorageFromIDList >= 0 )
          {
            PropertyStorageFromIDList = (**(int (__thiscall ***)(_DWORD, void *, GUID *, void **))v15)(
                                          **(_DWORD **)v15,
                                          v15,
                                          &_GUID_000214ea_0000_0000_c000_000000000046,
                                          &v14);
            if ( PropertyStorageFromIDList >= 0 )
            {
              PropertyStorageFromIDList = (*(int (__thiscall **)(_DWORD, void *, LPVOID))(*(_DWORD *)v14 + 16))(
                                            *(_DWORD *)(*(_DWORD *)v14 + 16),
                                            v14,
                                            pv);
              if ( PropertyStorageFromIDList >= 0 )
                PropertyStorageFromIDList = (**(int (__thiscall ***)(_DWORD, void *, const struct _GUID *, void **))v15)(
                                              **(_DWORD **)v15,
                                              v15,
                                              a5,
                                              a6);
              (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v14 + 8))(*(_DWORD *)(*(_DWORD *)v14 + 8), v14);
            }
          }
          (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v15 + 8))(*(_DWORD *)(*(_DWORD *)v15 + 8), v15);
        }
      }
      ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IPropertyBag *))propBag->Release)(
        propBag->Release,
        propBag);
    }
    CoTaskMemFree(pv);
  }
  return PropertyStorageFromIDList;
}
