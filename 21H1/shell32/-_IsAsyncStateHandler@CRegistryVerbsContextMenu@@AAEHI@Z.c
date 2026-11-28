/*
 * XREFs of ?_IsAsyncStateHandler@CRegistryVerbsContextMenu@@AAEHI@Z @ 0x699047CF
 * Callers:
 *     ?QueryContextMenu@CRegistryVerbsContextMenu@@UAGJPAUHMENU__@@IIII@Z @ 0x699253E0 (-QueryContextMenu@CRegistryVerbsContextMenu@@UAGJPAUHMENU__@@IIII@Z.c)
 * Callees:
 *     ?GetGuid@CRegistryVerbArray@@QAEJHPBGPAU_GUID@@@Z @ 0x6990486B (-GetGuid@CRegistryVerbArray@@QAEJHPBGPAU_GUID@@@Z.c)
 *     ?IsStateRepoCommand@CRegistryVerbArray@@QAE_NH@Z @ 0x69904970 (-IsStateRepoCommand@CRegistryVerbArray@@QAE_NH@Z.c)
 *     ?_IsValuePresent@CRegistryVerbsContextMenu@@AAEHIPBG@Z @ 0x6992165F (-_IsValuePresent@CRegistryVerbsContextMenu@@AAEHIPBG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_CentennialIExplorerCommand@@@details@wil@@QAEX_NW4ReportingKind@3@I@Z @ 0x69995FA5 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_CentennialIExplorerCommand@@@details@wil@.c)
 */

BOOL __thiscall CRegistryVerbsContextMenu::_IsAsyncStateHandler(CRegistryVerbsContextMenu *this, int i)
{
  int v3; // esi
  CRegistryVerbArray *v4; // ebx
  struct _GUID v7; // [esp+14h] [ebp-14h] BYREF

  v3 = 0;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_CentennialIExplorerCommand>::ReportUsage(1, this, this);
  v4 = (CRegistryVerbsContextMenu *)((char *)this + 64);
  if ( CRegistryVerbArray::IsStateRepoCommand(v4, i) )
    return 1;
  if ( CRegistryVerbArray::GetGuid(v4, i, L"CommandStateHandler", &v7) >= 0
    || CRegistryVerbArray::GetGuid(v4, i, L"ExplorerCommandHandler", &v7) >= 0 )
  {
    return CRegistryVerbsContextMenu::_IsValuePresent(this, i, L"CommandStateSync") == 0;
  }
  return v3;
}
