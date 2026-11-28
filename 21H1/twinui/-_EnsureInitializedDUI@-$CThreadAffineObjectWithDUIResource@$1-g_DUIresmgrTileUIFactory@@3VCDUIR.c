/*
 * XREFs of ?_EnsureInitializedDUI@?$CThreadAffineObjectWithDUIResource@$1?g_DUIresmgrTileUIFactory@@3VCDUIResourceManager@@A@@IAEJXZ @ 0x102B42C3
 * Callers:
 *     ?_InitializeDUI@CAppListTileFactory@@AAEJW4TILE_STYLE@@@Z @ 0x102B42E9 (-_InitializeDUI@CAppListTileFactory@@AAEJW4TILE_STYLE@@@Z.c)
 * Callees:
 *     ?InitThread@CDUIResourceManager@@QAEJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z @ 0x103CD064 (-InitThread@CDUIResourceManager@@QAEJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z.c)
 */

int __thiscall CThreadAffineObjectWithDUIResource<&CDUIResourceManager g_DUIresmgrTileUIFactory>::_EnsureInitializedDUI(
        int *this)
{
  int result; // eax

  result = *this;
  if ( *this == -2147024875 )
  {
    result = CDUIResourceManager::InitThread(&g_DUIresmgrTileUIFactory, this[1], this[2] & 2);
    *this = result;
  }
  return result;
}
