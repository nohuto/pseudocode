/*
 * XREFs of ?_IsVisible@CRegistryVerbsContextMenu@@AAEHHI@Z @ 0x6991E154
 * Callers:
 *     ?_GetMenuString@CRegistryVerbsContextMenu@@AAEHIIPAGI@Z @ 0x69904566 (-_GetMenuString@CRegistryVerbsContextMenu@@AAEHIIPAGI@Z.c)
 * Callees:
 *     ?IUnknown_ServiceExists@@YGJPAUIUnknown@@ABU_GUID@@@Z @ 0x698F9165 (-IUnknown_ServiceExists@@YGJPAUIUnknown@@ABU_GUID@@@Z.c)
 *     ?_SupportsSelectionMode@CRegistryVerbsContextMenu@@AAEHI@Z @ 0x6990465C (-_SupportsSelectionMode@CRegistryVerbsContextMenu@@AAEHI@Z.c)
 *     ?_IsValuePresent@CRegistryVerbsContextMenu@@AAEHIPBG@Z @ 0x6992165F (-_IsValuePresent@CRegistryVerbsContextMenu@@AAEHIPBG@Z.c)
 *     _DSA_GetItemPtr@8 @ 0x69956680 (_DSA_GetItemPtr@8.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_TabShell@@@details@wil@@QAEX_NW4ReportingKind@3@I@Z @ 0x69984A0F (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_TabShell@@@details@wil@@QAEX_NW4Reporting.c)
 */

int __thiscall CRegistryVerbsContextMenu::_IsVisible(CRegistryVerbsContextMenu *this, int a2, unsigned int i)
{
  int v3; // ebx
  int v5; // ecx
  const WCHAR *ItemPtr; // eax

  v3 = 0;
  if ( (a2 || !CRegistryVerbsContextMenu::_IsValuePresent(this, i, L"Extended"))
    && (!CRegistryVerbsContextMenu::_IsValuePresent(this, i, L"OnlyInBrowserWindow")
     || IUnknown_ServiceExists(*((IUnknown **)this + 9), (const GUID *)&SID_SInPlaceBrowser) >= 0) )
  {
    if ( CRegistryVerbsContextMenu::_IsValuePresent(this, i, L"OnlyInTabWindow") )
    {
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_TabShell>::ReportUsage(0, 3, v5);
    }
    else if ( !CRegistryVerbsContextMenu::_IsValuePresent(this, i, L"ProgrammaticAccessOnly") )
    {
      ItemPtr = (const WCHAR *)g_pfn_DSA_GetItemPtr(*((HDSA *)this + 16), i);
      if ( StrCmpICW(ItemPtr + 4, L"printto") )
      {
        if ( !GetSystemMetrics(67) || !CRegistryVerbsContextMenu::_IsValuePresent(this, i, L"HideInSafeMode") )
        {
          if ( CRegistryVerbsContextMenu::_SupportsSelectionMode(this, i) )
            return 1;
        }
      }
    }
  }
  return v3;
}
