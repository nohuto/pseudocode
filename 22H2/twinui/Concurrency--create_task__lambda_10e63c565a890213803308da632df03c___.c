/*
 * XREFs of Concurrency::create_task__lambda_10e63c565a890213803308da632df03c___ @ 0x18020B9BC
 * Callers:
 *     ?InstallWhiteboardApp@CPenWorkspaceExperienceManager@@AEAA?AV?$task@_N@Concurrency@@XZ @ 0x180211B54 (-InstallWhiteboardApp@CPenWorkspaceExperienceManager@@AEAA-AV-$task@_N@Concurrency@@XZ.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180013DC0 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180014D44 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     Concurrency::task_bool_::task_bool___lambda_10e63c565a890213803308da632df03c___ @ 0x180209790 (Concurrency--task_bool_--task_bool___lambda_10e63c565a890213803308da632df03c___.c)
 */

// Hidden C++ exception states: #wind=5
_QWORD *__fastcall Concurrency::create_task__lambda_10e63c565a890213803308da632df03c___(
        _QWORD *a1,
        __int64 *a2,
        __int64 a3)
{
  __int64 v7[5]; // [rsp+30h] [rbp-28h] BYREF
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+0h]

  v7[0] = *a2;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(v7);
  v7[1] = a2[1];
  Concurrency::task_bool_::task_bool___lambda_10e63c565a890213803308da632df03c___(a1, v7, a3);
  *(_QWORD *)(*a1 + 152LL) = retaddr;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(a2);
  return a1;
}
