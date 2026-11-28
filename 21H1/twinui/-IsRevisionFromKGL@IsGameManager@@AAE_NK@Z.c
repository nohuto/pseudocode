/*
 * XREFs of ?IsRevisionFromKGL@IsGameManager@@AAE_NK@Z @ 0x101E014E
 * Callers:
 *     ?UpdateGameConfigStoreFromKGL@IsGameManager@@AAEJXZ @ 0x100E5606 (-UpdateGameConfigStoreFromKGL@IsGameManager@@AAEJXZ.c)
 *     ?UpdateGameConfigStoreForStoreApp@IsGameManager@@AAEJPBG_NPAU_GUID@@PAK@Z @ 0x101E0385 (-UpdateGameConfigStoreForStoreApp@IsGameManager@@AAEJPBG_NPAU_GUID@@PAK@Z.c)
 * Callees:
 *     <none>
 */

char __thiscall IsGameManager::IsRevisionFromKGL(IsGameManager *this, unsigned int a2)
{
  char v2; // cl

  if ( !a2 )
    return 0;
  v2 = 1;
  if ( a2 == 1 || a2 == 2 )
    return 0;
  return v2;
}
