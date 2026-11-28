/*
 * XREFs of ??0?$CThreadAffineObjectWithDUIResource@$1?g_DUIresmgrTileUIFactory@@3VCDUIResourceManager@@A@@QAE@IW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z @ 0x102B36C4
 * Callers:
 *     ??0CAppListTileFactory@@QAE@XZ @ 0x102B373A (--0CAppListTileFactory@@QAE@XZ.c)
 * Callees:
 *     ?InitThread@CDUIResourceManager@@QAEJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z @ 0x103CD064 (-InitThread@CDUIResourceManager@@QAEJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z.c)
 */

_DWORD *__thiscall CThreadAffineObjectWithDUIResource<&CDUIResourceManager g_DUIresmgrTileUIFactory>::CThreadAffineObjectWithDUIResource<&CDUIResourceManager g_DUIresmgrTileUIFactory>(
        _DWORD *this,
        int a2,
        int a3)
{
  *this = -2147024875;
  this[1] = 65538;
  this[2] = a3;
  if ( (a3 & 1) == 0 )
    *this = CDUIResourceManager::InitThread(&g_DUIresmgrTileUIFactory, 65538, a3 & 2);
  return this;
}
