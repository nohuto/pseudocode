/*
 * XREFs of ?_IsRestricted@CRegistryVerbsContextMenu@@AAEHI@Z @ 0x699230ED
 * Callers:
 *     ?_ShouldRemoveVerb@CRegistryVerbsContextMenu@@AAEHI@Z @ 0x698FD939 (-_ShouldRemoveVerb@CRegistryVerbsContextMenu@@AAEHI@Z.c)
 * Callees:
 *     ?GetValue@CRegistryVerbArray@@QAEJHPBG0PAKPAX1@Z @ 0x69921685 (-GetValue@CRegistryVerbArray@@QAEJHPBG0PAKPAX1@Z.c)
 *     _DSA_GetItemPtr@8 @ 0x69956680 (_DSA_GetItemPtr@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall CRegistryVerbsContextMenu::_IsRestricted(HDSA *this, int i)
{
  HDSA *v2; // ebx
  const WCHAR *ItemPtr; // eax
  int v4; // esi
  int v6; // eax
  CLSID pclsid; // [esp+10h] [ebp-ECh] BYREF
  int pvData; // [esp+20h] [ebp-DCh] BYREF
  unsigned int v9; // [esp+24h] [ebp-D8h] BYREF
  OLECHAR sz[102]; // [esp+28h] [ebp-D4h] BYREF

  v2 = this + 16;
  ItemPtr = (const WCHAR *)g_pfn_DSA_GetItemPtr(this[16], i);
  v4 = 0;
  if ( StrCmpICW(L"runas", ItemPtr + 4) )
  {
    v9 = 4;
    if ( CRegistryVerbArray::GetValue(v2, i, 0, L"SuppressionPolicy", 0, &pvData, &v9) < 0 )
      goto LABEL_3;
    v6 = pvData;
  }
  else
  {
    v6 = 1073741948;
    pvData = 1073741948;
  }
  if ( SHRestrictionLookup(v6, 0, &dword_69803420, &g_rgRestrictionItemValues, 156, &g_lRestrictionsVersionNumber) )
    return 1;
LABEL_3:
  v9 = 200;
  if ( CRegistryVerbArray::GetValue(v2, i, 0, L"SuppressionPolicyEx", 0, sz, &v9) >= 0
    && sz[0]
    && CLSIDFromString(sz, &pclsid) >= 0 )
  {
    return SHWindowsPolicy(&pclsid);
  }
  return v4;
}
