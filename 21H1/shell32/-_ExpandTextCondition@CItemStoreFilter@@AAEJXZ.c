/*
 * XREFs of ?_ExpandTextCondition@CItemStoreFilter@@AAEJXZ @ 0x69C00979
 * Callers:
 *     ?SetTextFilterCondition@CItemStoreFilter@@UAGJPAUIFilterCondition@@@Z @ 0x69C00710 (-SetTextFilterCondition@CItemStoreFilter@@UAGJPAUIFilterCondition@@@Z.c)
 *     ?SetTextPropKeys@CItemStoreFilter@@UAGJPBU_tagpropertykey@@I@Z @ 0x69C00750 (-SetTextPropKeys@CItemStoreFilter@@UAGJPBU_tagpropertykey@@I@Z.c)
 * Callees:
 *     ??$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z @ 0x698B4BA5 (--$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z.c)
 *     _ExpandWordWheelFilter@16 @ 0x69CC2AA5 (_ExpandWordWheelFilter@16.c)
 */

int __thiscall CItemStoreFilter::_ExpandTextCondition(CItemStoreFilter *this)
{
  char *v2; // edi
  int result; // eax

  v2 = (char *)this + 28;
  SafeRelease<IFolderFilter>((int *)this + 7);
  result = 0;
  if ( *((_DWORD *)this + 9) )
  {
    if ( *((_DWORD *)this + 6) )
      return ExpandWordWheelFilter(*((_DWORD *)this + 8), *((_DWORD *)this + 6), v2);
  }
  return result;
}
