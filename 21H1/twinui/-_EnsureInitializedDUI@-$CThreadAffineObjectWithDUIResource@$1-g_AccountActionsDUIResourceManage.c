/*
 * XREFs of ?_EnsureInitializedDUI@?$CThreadAffineObjectWithDUIResource@$1?g_AccountActionsDUIResourceManager@@3VCDUIResourceManager@@A@@IAEJXZ @ 0x10363CAF
 * Callers:
 *     ?Initialize@AccountActionsUI@@IAEJPAVAppInfo@@W4ACCOUNT_CMD_TYPE@@PAUIPopupWindow@@IPBG3W4ACCOUNT_ACTION@@@Z @ 0x103635C9 (-Initialize@AccountActionsUI@@IAEJPAVAppInfo@@W4ACCOUNT_CMD_TYPE@@PAUIPopupWindow@@IPBG3W4ACCOUN.c)
 * Callees:
 *     ?InitThread@CDUIResourceManager@@QAEJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z @ 0x103CD064 (-InitThread@CDUIResourceManager@@QAEJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z.c)
 */

int __thiscall CThreadAffineObjectWithDUIResource<&CDUIResourceManager g_AccountActionsDUIResourceManager>::_EnsureInitializedDUI(
        int *this)
{
  int result; // eax

  result = *this;
  if ( *this == -2147024875 )
  {
    result = CDUIResourceManager::InitThread(&g_AccountActionsDUIResourceManager, this[1], this[2] & 2);
    *this = result;
  }
  return result;
}
