/*
 * XREFs of sub_101659B0 @ 0x101659B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __usercall sub_101659B0@<eax>(int a1@<ebp>)
{
  return wil::unique_struct<ExecutionModel::GameConfig,void (__stdcall *)(ExecutionModel::GameConfig *),&void FreeGameConfig(ExecutionModel::GameConfig *),std::nullptr_t,0>::~unique_struct<ExecutionModel::GameConfig,void (__stdcall *)(ExecutionModel::GameConfig *),&void FreeGameConfig(ExecutionModel::GameConfig *),std::nullptr_t,0>((struct ExecutionModel::GameConfig *)(a1 - 164));
}
