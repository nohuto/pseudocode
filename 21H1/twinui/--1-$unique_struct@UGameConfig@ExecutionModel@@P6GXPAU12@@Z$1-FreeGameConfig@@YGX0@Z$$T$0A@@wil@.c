/*
 * XREFs of ??1?$unique_struct@UGameConfig@ExecutionModel@@P6GXPAU12@@Z$1?FreeGameConfig@@YGX0@Z$$T$0A@@wil@@QAE@XZ @ 0x101DEB53
 * Callers:
 *     sub_101659B0 @ 0x101659B0 (sub_101659B0.c)
 * Callees:
 *     ?FreeGameConfig@@YGXPAUGameConfig@ExecutionModel@@@Z @ 0x100A82C0 (-FreeGameConfig@@YGXPAUGameConfig@ExecutionModel@@@Z.c)
 */

void __thiscall wil::unique_struct<ExecutionModel::GameConfig,void (__stdcall *)(ExecutionModel::GameConfig *),&void FreeGameConfig(ExecutionModel::GameConfig *),std::nullptr_t,0>::~unique_struct<ExecutionModel::GameConfig,void (__stdcall *)(ExecutionModel::GameConfig *),&void FreeGameConfig(ExecutionModel::GameConfig *),std::nullptr_t,0>(
        LPVOID *this)
{
  FreeGameConfig(this);
}
