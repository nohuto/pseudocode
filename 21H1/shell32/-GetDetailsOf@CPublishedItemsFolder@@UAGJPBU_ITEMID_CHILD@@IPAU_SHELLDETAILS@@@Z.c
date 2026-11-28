/*
 * XREFs of ?GetDetailsOf@CPublishedItemsFolder@@UAGJPBU_ITEMID_CHILD@@IPAU_SHELLDETAILS@@@Z @ 0x69B49230
 * Callers:
 *     <none>
 * Callees:
 *     ?DetailsOfFromDetailsEx@@YGJPAUIShellFolder2@@PBU_ITEMID_CHILD@@IPAU_SHELLDETAILS@@@Z @ 0x69AF2A91 (-DetailsOfFromDetailsEx@@YGJPAUIShellFolder2@@PBU_ITEMID_CHILD@@IPAU_SHELLDETAILS@@@Z.c)
 *     ?GetDetailsOfFromPropertyDescriptionList@@YGJPAUIPropertyDescriptionList@@IPAU_SHELLDETAILS@@@Z @ 0x69B49320 (-GetDetailsOfFromPropertyDescriptionList@@YGJPAUIPropertyDescriptionList@@IPAU_SHELLDETAILS@@@Z.c)
 *     ?_EnsureMetadataList@CPublishedItemsFolder@@AAEJXZ @ 0x69B4B418 (-_EnsureMetadataList@CPublishedItemsFolder@@AAEJXZ.c)
 */

HRESULT __stdcall CPublishedItemsFolder::GetDetailsOf(
        CPublishedItemsFolder *this,
        const struct _ITEMID_CHILD *a2,
        struct IShellFolder2 *a3,
        struct IPropertyDescriptionList *a4)
{
  HRESULT result; // eax
  unsigned int v5; // [esp+0h] [ebp-4h]
  struct _SHELLDETAILS *savedregs; // [esp+4h] [ebp+0h]

  result = CPublishedItemsFolder::_EnsureMetadataList((CPublishedItemsFolder *)((char *)this - 40));
  if ( result >= 0 )
  {
    if ( a2 )
      return DetailsOfFromDetailsEx(
               (int)a2,
               this != (CPublishedItemsFolder *)40 ? (unsigned int)this : 0,
               a3,
               (const struct _ITEMID_CHILD *)a4,
               v5,
               savedregs);
    else
      return GetDetailsOfFromPropertyDescriptionList(a4, v5, savedregs);
  }
  return result;
}
