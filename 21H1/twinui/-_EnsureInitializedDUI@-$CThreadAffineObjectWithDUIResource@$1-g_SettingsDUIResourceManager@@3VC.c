/*
 * XREFs of ?_EnsureInitializedDUI@?$CThreadAffineObjectWithDUIResource@$1?g_SettingsDUIResourceManager@@3VCDUIResourceManager@@A@@IAEJXZ @ 0x1035E5E0
 * Callers:
 *     ?Initialize@SettingsUI@@IAEJPAVAppInfo@@PAUIPopupWindow@@@Z @ 0x1035E1AD (-Initialize@SettingsUI@@IAEJPAVAppInfo@@PAUIPopupWindow@@@Z.c)
 * Callees:
 *     ?InitThread@CDUIResourceManager@@QAEJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z @ 0x103CD064 (-InitThread@CDUIResourceManager@@QAEJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z.c)
 */

int __thiscall CThreadAffineObjectWithDUIResource<&CDUIResourceManager g_SettingsDUIResourceManager>::_EnsureInitializedDUI(
        int *this)
{
  int result; // eax

  result = *this;
  if ( *this == -2147024875 )
  {
    result = CDUIResourceManager::InitThread(&g_SettingsDUIResourceManager, this[1], this[2] & 2);
    *this = result;
  }
  return result;
}
