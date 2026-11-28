/*
 * XREFs of ?GetValue@CRegistryVerbArray@@QAEJHPBG0PAKPAX1@Z @ 0x69921685
 * Callers:
 *     ?_ShouldRemoveVerb@CRegistryVerbsContextMenu@@AAEHI@Z @ 0x698FD939 (-_ShouldRemoveVerb@CRegistryVerbsContextMenu@@AAEHI@Z.c)
 *     ?_IsValuePresent@CRegistryVerbsContextMenu@@AAEHIPBG@Z @ 0x6992165F (-_IsValuePresent@CRegistryVerbsContextMenu@@AAEHIPBG@Z.c)
 *     ?_GetHandlerActivationModel@CRegistryVerbsContextMenu@@AAE?AW4ACTIVATION_MODEL@@I@Z @ 0x69922C6A (-_GetHandlerActivationModel@CRegistryVerbsContextMenu@@AAE-AW4ACTIVATION_MODEL@@I@Z.c)
 *     ?_IsRestricted@CRegistryVerbsContextMenu@@AAEHI@Z @ 0x699230ED (-_IsRestricted@CRegistryVerbsContextMenu@@AAEHI@Z.c)
 *     ?QueryContextMenu@CRegistryVerbsContextMenu@@UAGJPAUHMENU__@@IIII@Z @ 0x699253E0 (-QueryContextMenu@CRegistryVerbsContextMenu@@UAGJPAUHMENU__@@IIII@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _DSA_GetItemPtr@8 @ 0x69956680 (_DSA_GetItemPtr@8.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_CentennialIExplorerCommand@@@details@wil@@QAEX_NW4ReportingKind@3@I@Z @ 0x69995FA5 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_CentennialIExplorerCommand@@@details@wil@.c)
 */

LSTATUS __thiscall CRegistryVerbArray::GetValue(
        HDSA *this,
        int i,
        LPCWSTR pszSubKey,
        LPCWSTR pszValue,
        DWORD *pdwType,
        void *pvData,
        unsigned int *pcbData)
{
  _DWORD *v8; // eax
  LSTATUS result; // eax
  HKEY *ItemPtr; // eax

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_CentennialIExplorerCommand>::ReportUsage(1, this, this);
  if ( *((_DWORD *)g_pfn_DSA_GetItemPtr(*this, i) + 1) )
  {
    ItemPtr = (HKEY *)g_pfn_DSA_GetItemPtr(*this, i);
    result = SHGetValueW(ItemPtr[1], pszSubKey, pszValue, pdwType, pvData, pcbData);
    if ( !result )
      return 0;
    if ( result > 0 )
      return (unsigned __int16)result | 0x80070000;
  }
  else
  {
    if ( pdwType || pvData || pcbData )
      return -2147023728;
    v8 = g_pfn_DSA_GetItemPtr(*this, i);
    result = (*(int (__thiscall **)(_DWORD, _DWORD, int, LPCWSTR))(*(_DWORD *)*v8 + 24))(
               *(_DWORD *)(*(_DWORD *)*v8 + 24),
               *v8,
               17760256,
               pszValue);
    if ( result >= 0 )
      return 0;
  }
  return result;
}
