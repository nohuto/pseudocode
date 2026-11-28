/*
 * XREFs of ??1?$unique_ptr@UIGameConfigStore@ExecutionModel@@Uop_GameConfigStoredeleter@IsGameManager@@@std@@QAE@XZ @ 0x101DEB45
 * Callers:
 *     ??0IsGameManager@@QAE@XZ @ 0x100F3442 (--0IsGameManager@@QAE@XZ.c)
 * Callees:
 *     <none>
 */

int __thiscall std::unique_ptr<ExecutionModel::IGameConfigStore,IsGameManager::op_GameConfigStoredeleter>::~unique_ptr<ExecutionModel::IGameConfigStore,IsGameManager::op_GameConfigStoredeleter>(
        _DWORD *this)
{
  int result; // eax

  if ( *this )
    return FreeGameConfigStoreClient(*this);
  return result;
}
