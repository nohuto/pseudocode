/*
 * XREFs of ?_GetHandlerMultiSelectModel@CRegistryVerbsContextMenu@@AAE?AW4MULTI_SELECT_MODEL@@IW4ACTIVATION_MODEL@@@Z @ 0x699046C2
 * Callers:
 *     ?_SupportsSelectionMode@CRegistryVerbsContextMenu@@AAEHI@Z @ 0x6990465C (-_SupportsSelectionMode@CRegistryVerbsContextMenu@@AAEHI@Z.c)
 * Callees:
 *     ?IsStateRepoCommand@CRegistryVerbArray@@QAE_NH@Z @ 0x69904970 (-IsStateRepoCommand@CRegistryVerbArray@@QAE_NH@Z.c)
 *     _DSA_GetItemPtr@8 @ 0x69956680 (_DSA_GetItemPtr@8.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_CentennialIExplorerCommand@@@details@wil@@QAEX_NW4ReportingKind@3@I@Z @ 0x69995FA5 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_CentennialIExplorerCommand@@@details@wil@.c)
 */

int __thiscall CRegistryVerbsContextMenu::_GetHandlerMultiSelectModel(HDSA *this, int i, int a3)
{
  int v4; // esi
  _DWORD *ItemPtr; // eax

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_CentennialIExplorerCommand>::ReportUsage(1, this, this);
  v4 = 2;
  if ( !CRegistryVerbArray::IsStateRepoCommand((CRegistryVerbArray *)(this + 16), i) )
  {
    ItemPtr = g_pfn_DSA_GetItemPtr(this[16], i);
    return RegistryVerbs_GetHandlerMultiSelectModel(ItemPtr[1], a3);
  }
  return v4;
}
