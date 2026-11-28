/*
 * XREFs of ?_EnsureInitializedDUI@?$CThreadAffineObjectWithDUIResource@$1?g_AccountsSettingsDUIResourceManager@@3VCDUIResourceManager@@A@@IAEJXZ @ 0x10361108
 * Callers:
 *     ?Initialize@AccountsSettingsUI@@IAEJPAVAppInfo@@PAUIPopupWindow@@_NPBG@Z @ 0x10360D59 (-Initialize@AccountsSettingsUI@@IAEJPAVAppInfo@@PAUIPopupWindow@@_NPBG@Z.c)
 * Callees:
 *     ?InitThread@CDUIResourceManager@@QAEJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z @ 0x103CD064 (-InitThread@CDUIResourceManager@@QAEJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z.c)
 */

int __thiscall CThreadAffineObjectWithDUIResource<&CDUIResourceManager g_AccountsSettingsDUIResourceManager>::_EnsureInitializedDUI(
        int *this)
{
  int result; // eax

  result = *this;
  if ( *this == -2147024875 )
  {
    result = CDUIResourceManager::InitThread(&g_AccountsSettingsDUIResourceManager, this[1], this[2] & 2);
    *this = result;
  }
  return result;
}
