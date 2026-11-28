/*
 * XREFs of ?AddKeys@CRegistryVerbArray@@QAEIPAUHKEY__@@PBG@Z @ 0x698FD717
 * Callers:
 *     ?GetRegistryVerbs@CRegistryVerbArray@@QAEJIPAUIUnknown@@PAUIAssociationElement@@PAUHKEY__@@PBG@Z @ 0x698FD67C (-GetRegistryVerbs@CRegistryVerbArray@@QAEJIPAUIUnknown@@PAUIAssociationElement@@PAUHKEY__@@PBG@Z.c)
 * Callees:
 *     ?_AddOrderedKeys@CRegistryVerbArray@@AAEXPAUHKEY__@@0PBG@Z @ 0x698FD56F (-_AddOrderedKeys@CRegistryVerbArray@@AAEXPAUHKEY__@@0PBG@Z.c)
 *     ?_AddEnumKeys@CRegistryVerbArray@@AAEXPAUHKEY__@@0@Z @ 0x698FD7FD (-_AddEnumKeys@CRegistryVerbArray@@AAEXPAUHKEY__@@0@Z.c)
 *     ?AddStateRepoVerbs@CRegistryVerbArray@@AAEJXZ @ 0x69928337 (-AddStateRepoVerbs@CRegistryVerbArray@@AAEJXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_CentennialContextMenuOrdering@@@details@wil@@QAEX_NW4ReportingKind@3@I@Z @ 0x6999DB2D (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_CentennialContextMenuOrdering@@@details@w.c)
 */

unsigned int __thiscall CRegistryVerbArray::AddKeys(int **this, HKEY a2, unsigned __int16 *a3)
{
  int v4; // esi
  int v5; // ebx
  int v6; // ecx
  HKEY phkResult; // [esp+10h] [ebp-8h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_CentennialContextMenuOrdering>::ReportUsage(1, this, this);
  CRegistryVerbArray::AddStateRepoVerbs((CRegistryVerbArray *)this);
  v4 = 0;
  if ( *this )
    v5 = **this;
  else
    v5 = 0;
  if ( !RegOpenKeyExW(a2, L"Shell", 0, 0x20019u, &phkResult) )
  {
    CRegistryVerbArray::_AddOrderedKeys((CRegistryVerbArray *)this, phkResult, a2, a3);
    CRegistryVerbArray::_AddEnumKeys((CRegistryVerbArray *)this, phkResult, a2);
    RegCloseKey(phkResult);
  }
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_CentennialContextMenuOrdering>::ReportUsage(1, v6, v6);
  if ( *this )
    v4 = **this;
  return v4 - v5;
}
