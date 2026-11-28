/*
 * XREFs of Microsoft::WRL::Details::DelegateArgTraits_long_(__stdcall_IAsyncCallback::_)(long)_::DelegateInvokeHelper_IAsyncCallback__lambda_bed223f88e7b46ddc5f1272044670b36__&__1_long_::Invoke @ 0x10340CE0
 * Callers:
 *     <none>
 * Callees:
 *     ?EnsureStackSnapshot@?$DelegateTraits@$0?0@WRL@Microsoft@@SGXJ@Z @ 0x101A3F68 (-EnsureStackSnapshot@-$DelegateTraits@$0-0@WRL@Microsoft@@SGXJ@Z.c)
 *     ?_DoProjectionTask@CProjectionManager@@AAEJW4PROJECTION_TASK_TYPE@@PAUHWND__@@1PBG2@Z @ 0x10342559 (-_DoProjectionTask@CProjectionManager@@AAEJW4PROJECTION_TASK_TYPE@@PAUHWND__@@1PBG2@Z.c)
 */

void *__stdcall Microsoft::WRL::Details::DelegateArgTraits_long____stdcall_IAsyncCallback::___long__::DelegateInvokeHelper_IAsyncCallback__lambda_bed223f88e7b46ddc5f1272044670b36_____1_long_::Invoke(
        _DWORD *a1,
        int a2)
{
  void *v2; // eax
  void *v3; // esi

  v2 = (void *)CProjectionManager::_DoProjectionTask(a1[3], a1[4], a1[5], a1[6], a1[7], a1[11]);
  v3 = v2;
  if ( (int)v2 < 0 )
    Microsoft::WRL::DelegateTraits<-1>::EnsureStackSnapshot(v2);
  return v3;
}
