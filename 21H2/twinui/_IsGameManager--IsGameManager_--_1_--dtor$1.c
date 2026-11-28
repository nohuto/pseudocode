/*
 * XREFs of _IsGameManager::IsGameManager_::_1_::dtor$1 @ 0x1800FA95A
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall IsGameManager::IsGameManager_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  return std::unique_ptr<ExecutionModel::IGameConfigStore,IsGameManager::op_GameConfigStoredeleter>::~unique_ptr<ExecutionModel::IGameConfigStore,IsGameManager::op_GameConfigStoredeleter>(*(_QWORD *)(a2 + 64) + 16LL);
}
