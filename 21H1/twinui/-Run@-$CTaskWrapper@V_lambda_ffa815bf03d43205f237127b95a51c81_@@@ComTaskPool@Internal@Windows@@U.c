/*
 * XREFs of ?Run@?$CTaskWrapper@V_lambda_ffa815bf03d43205f237127b95a51c81_@@@ComTaskPool@Internal@Windows@@UAGXXZ @ 0x101C4F70
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __stdcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_ffa815bf03d43205f237127b95a51c81_>::Run(int a1)
{
  return (*(int (__thiscall **)(_DWORD, _DWORD))(**(_DWORD **)(a1 + 12) + 12))(
           *(_DWORD *)(**(_DWORD **)(a1 + 12) + 12),
           *(_DWORD *)(a1 + 12));
}
