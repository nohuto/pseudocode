/*
 * XREFs of ?GetDefaultColumnState@CPublishedItemsFolder@@UAGJIPAK@Z @ 0x69B490E0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetStateFromPropertyDescriptionList@@YGJPAUIPropertyDescriptionList@@IPAK@Z @ 0x69B49EB1 (-GetStateFromPropertyDescriptionList@@YGJPAUIPropertyDescriptionList@@IPAK@Z.c)
 *     ?_EnsureMetadataList@CPublishedItemsFolder@@AAEJXZ @ 0x69B4B418 (-_EnsureMetadataList@CPublishedItemsFolder@@AAEJXZ.c)
 */

int __stdcall CPublishedItemsFolder::GetDefaultColumnState(
        CPublishedItemsFolder *this,
        unsigned int a2,
        struct IPropertyDescriptionList *a3)
{
  int StateFromPropertyDescriptionList; // esi
  unsigned int v5; // [esp+0h] [ebp-Ch]
  unsigned int *v6; // [esp+4h] [ebp-8h]

  a3->lpVtbl = 0;
  StateFromPropertyDescriptionList = CPublishedItemsFolder::_EnsureMetadataList((CPublishedItemsFolder *)((char *)this - 40));
  if ( StateFromPropertyDescriptionList >= 0 )
  {
    StateFromPropertyDescriptionList = GetStateFromPropertyDescriptionList(a3, v5, v6);
    if ( StateFromPropertyDescriptionList >= 0 )
      CFSFolder_AdjustForSlowColumn(*((_DWORD *)this + 19), a2, a3);
  }
  return StateFromPropertyDescriptionList;
}
