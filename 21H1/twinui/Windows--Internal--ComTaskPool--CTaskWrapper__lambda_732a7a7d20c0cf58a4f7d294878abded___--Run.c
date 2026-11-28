/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_732a7a7d20c0cf58a4f7d294878abded___::Run @ 0x10124A20
 * Callers:
 *     <none>
 * Callees:
 *     ?UpdateWorkAreaTask@@YGJW4ZBID@@PAUIInternalImmersiveLayout@@@Z @ 0x100FB557 (-UpdateWorkAreaTask@@YGJW4ZBID@@PAUIInternalImmersiveLayout@@@Z.c)
 */

int __stdcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_732a7a7d20c0cf58a4f7d294878abded___::Run(int a1)
{
  return UpdateWorkAreaTask(*(_DWORD *)(a1 + 12), *(CLayoutManager **)(a1 + 16));
}
