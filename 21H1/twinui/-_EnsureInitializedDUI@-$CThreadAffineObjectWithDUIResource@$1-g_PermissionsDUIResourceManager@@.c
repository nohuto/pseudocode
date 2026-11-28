/*
 * XREFs of ?_EnsureInitializedDUI@?$CThreadAffineObjectWithDUIResource@$1?g_PermissionsDUIResourceManager@@3VCDUIResourceManager@@A@@IAEJXZ @ 0x10400B80
 * Callers:
 *     ?Initialize@PermissionsUI@@IAEJPAVAppInfo@@PAUIPopupWindow@@@Z @ 0x1040079D (-Initialize@PermissionsUI@@IAEJPAVAppInfo@@PAUIPopupWindow@@@Z.c)
 * Callees:
 *     ?InitThread@CDUIResourceManager@@QAEJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z @ 0x103CD064 (-InitThread@CDUIResourceManager@@QAEJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z.c)
 */

int __thiscall CThreadAffineObjectWithDUIResource<&CDUIResourceManager g_PermissionsDUIResourceManager>::_EnsureInitializedDUI(
        void *this)
{
  int result; // eax

  result = *(_DWORD *)this;
  if ( *(_DWORD *)this == -2147024875 )
  {
    result = CDUIResourceManager::InitThread(
               (int)g_PermissionsDUIResourceManager,
               *((void **)this + 1),
               *((_BYTE *)this + 8) & 2);
    *(_DWORD *)this = result;
  }
  return result;
}
