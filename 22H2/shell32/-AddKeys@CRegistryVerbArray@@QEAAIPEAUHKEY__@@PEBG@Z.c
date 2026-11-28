/*
 * XREFs of ?AddKeys@CRegistryVerbArray@@QEAAIPEAUHKEY__@@PEBG@Z @ 0x18008E018
 * Callers:
 *     ?QueryContextMenu@CRegistryVerbsContextMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x18008A310 (-QueryContextMenu@CRegistryVerbsContextMenu@@UEAAJPEAUHMENU__@@IIII@Z.c)
 *     ?GetRegistryVerbs@CRegistryVerbArray@@QEAAJIPEAUIUnknown@@PEAUIAssociationElement@@PEAUHKEY__@@PEBG@Z @ 0x1804838EC (-GetRegistryVerbs@CRegistryVerbArray@@QEAAJIPEAUIUnknown@@PEAUIAssociationElement@@PEAUHKEY__@@P.c)
 * Callees:
 *     ?_AddEnumKeys@CRegistryVerbArray@@AEAAXPEAUHKEY__@@0@Z @ 0x18006B8C0 (-_AddEnumKeys@CRegistryVerbArray@@AEAAXPEAUHKEY__@@0@Z.c)
 *     ?AddStateRepoVerbs@CRegistryVerbArray@@AEAAJXZ @ 0x18008C08C (-AddStateRepoVerbs@CRegistryVerbArray@@AEAAJXZ.c)
 *     ?_AddOrderedKeys@CRegistryVerbArray@@AEAAXPEAUHKEY__@@0PEBG@Z @ 0x18008EEE0 (-_AddOrderedKeys@CRegistryVerbArray@@AEAAXPEAUHKEY__@@0PEBG@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_CentennialContextMenuOrdering@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1801339E4 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_CentennialContextMenuOrdering@@@details@w.c)
 */

__int64 __fastcall CRegistryVerbArray::AddKeys(int **this, HKEY a2, const unsigned __int16 *a3)
{
  HKEY v3; // rbp
  int v6; // ebx
  int v7; // edi
  __int64 v8; // rdx
  HKEY hKey; // [rsp+30h] [rbp-28h] BYREF

  v3 = a2;
  LOBYTE(a2) = 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_CentennialContextMenuOrdering>::ReportUsage(
    &`wil::Feature<__WilFeatureTraits_Feature_CentennialContextMenuOrdering>::GetImpl'::`2'::impl,
    a2);
  CRegistryVerbArray::AddStateRepoVerbs((CRegistryVerbArray *)this);
  v6 = 0;
  if ( *this )
    v7 = **this;
  else
    v7 = 0;
  if ( !RegOpenKeyExW(v3, L"Shell", 0, 0x20019u, &hKey) )
  {
    CRegistryVerbArray::_AddOrderedKeys((CRegistryVerbArray *)this, hKey, v3, a3);
    CRegistryVerbArray::_AddEnumKeys((HDSA *)this, hKey, v3);
    RegCloseKey(hKey);
  }
  LOBYTE(v8) = 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_CentennialContextMenuOrdering>::ReportUsage(
    &`wil::Feature<__WilFeatureTraits_Feature_CentennialContextMenuOrdering>::GetImpl'::`2'::impl,
    v8);
  if ( *this )
    v6 = **this;
  return (unsigned int)(v6 - v7);
}
