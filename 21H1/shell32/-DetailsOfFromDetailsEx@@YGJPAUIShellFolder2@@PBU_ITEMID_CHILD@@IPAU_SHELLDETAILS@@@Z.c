/*
 * XREFs of ?DetailsOfFromDetailsEx@@YGJPAUIShellFolder2@@PBU_ITEMID_CHILD@@IPAU_SHELLDETAILS@@@Z @ 0x69AF2A91
 * Callers:
 *     ?GetDetailsOfImpl@@YGJPBUCOLUMN_INFO@@IPAUHINSTANCE__@@PAUIShellFolder2@@PBU_ITEMID_CHILD@@IPAU_SHELLDETAILS@@@Z @ 0x698F3E43 (-GetDetailsOfImpl@@YGJPBUCOLUMN_INFO@@IPAUHINSTANCE__@@PAUIShellFolder2@@PBU_ITEMID_CHILD@@IPAU_.c)
 *     ?GetDetailsOf@CBitBucket@@UAGJPBU_ITEMID_CHILD@@IPAU_SHELLDETAILS@@@Z @ 0x69AF32C0 (-GetDetailsOf@CBitBucket@@UAGJPBU_ITEMID_CHILD@@IPAU_SHELLDETAILS@@@Z.c)
 *     ?GetDetailsOf@CPublishedItemsFolder@@UAGJPBU_ITEMID_CHILD@@IPAU_SHELLDETAILS@@@Z @ 0x69B49230 (-GetDetailsOf@CPublishedItemsFolder@@UAGJPBU_ITEMID_CHILD@@IPAU_SHELLDETAILS@@@Z.c)
 *     ?GetDetailsOf@CResultsFolder@@UAGJPBU_ITEMID_CHILD@@IPAU_SHELLDETAILS@@@Z @ 0x69BB2A30 (-GetDetailsOf@CResultsFolder@@UAGJPBU_ITEMID_CHILD@@IPAU_SHELLDETAILS@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HRESULT __userpurge DetailsOfFromDetailsEx@<eax>(
        int a1@<edx>,
        int a2@<ecx>,
        struct IShellFolder2 *a3,
        const struct _ITEMID_CHILD *a4,
        unsigned int a5,
        struct _SHELLDETAILS *a6)
{
  HRESULT v7; // esi
  PROPERTYKEY propkey; // [esp+10h] [ebp-240h] BYREF
  VARIANT pVar; // [esp+24h] [ebp-22Ch] BYREF
  PROPVARIANT pPropVar; // [esp+34h] [ebp-21Ch] BYREF
  WCHAR pwszText[260]; // [esp+44h] [ebp-20Ch] BYREF

  *((_DWORD *)a4 + 2) = 2;
  *((_BYTE *)a4 + 12) = 0;
  v7 = (*(int (__thiscall **)(_DWORD, int, struct IShellFolder2 *, PROPERTYKEY *))(*(_DWORD *)a2 + 76))(
         *(_DWORD *)(*(_DWORD *)a2 + 76),
         a2,
         a3,
         &propkey);
  if ( v7 >= 0 )
  {
    v7 = (*(int (__thiscall **)(_DWORD, int, int, PROPERTYKEY *, VARIANT *))(*(_DWORD *)a2 + 68))(
           *(_DWORD *)(*(_DWORD *)a2 + 68),
           a2,
           a1,
           &propkey,
           &pVar);
    if ( v7 >= 0 )
    {
      v7 = VariantToPropVariant(&pVar, &pPropVar);
      if ( v7 >= 0 )
      {
        v7 = PSFormatForDisplay(&propkey, &pPropVar, PDFF_DEFAULT, pwszText, 0x104u);
        if ( v7 >= 0 )
        {
          *((_DWORD *)a4 + 2) = 0;
          v7 = SHStrDupW(pwszText, (LPWSTR *)a4 + 3);
        }
        PropVariantClear(&pPropVar);
      }
      VariantClear(&pVar);
    }
  }
  return v7;
}
