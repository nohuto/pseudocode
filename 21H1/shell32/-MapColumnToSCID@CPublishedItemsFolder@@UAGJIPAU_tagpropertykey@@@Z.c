/*
 * XREFs of ?MapColumnToSCID@CPublishedItemsFolder@@UAGJIPAU_tagpropertykey@@@Z @ 0x69B4A3A0
 * Callers:
 *     <none>
 * Callees:
 *     ?MapColumnToSCIDFromPropertyDescriptionList@@YGJPAUIPropertyDescriptionList@@IPAU_tagpropertykey@@@Z @ 0x69B4A3C8 (-MapColumnToSCIDFromPropertyDescriptionList@@YGJPAUIPropertyDescriptionList@@IPAU_tagpropertykey.c)
 *     ?_EnsureMetadataList@CPublishedItemsFolder@@AAEJXZ @ 0x69B4B418 (-_EnsureMetadataList@CPublishedItemsFolder@@AAEJXZ.c)
 */

int __stdcall CPublishedItemsFolder::MapColumnToSCID(
        CPublishedItemsFolder *this,
        unsigned int a2,
        struct IPropertyDescriptionList *a3)
{
  int result; // eax
  unsigned int v4; // [esp+0h] [ebp-4h]
  struct _tagpropertykey *savedregs; // [esp+4h] [ebp+0h]

  result = CPublishedItemsFolder::_EnsureMetadataList((CPublishedItemsFolder *)((char *)this - 40));
  if ( result >= 0 )
    return MapColumnToSCIDFromPropertyDescriptionList(a3, v4, savedregs);
  return result;
}
