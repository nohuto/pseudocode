/*
 * XREFs of ?_Exec@?$_CancellationTokenCallback@V_lambda_be3e5d9dce35d2c8dbfa8485373731d5_@@@details@Concurrency@@MEAAXXZ @ 0x180255960
 * Callers:
 *     <none>
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180053660 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_Incref_nz@_Ref_count_base@std@@QEAA_NXZ @ 0x180085F70 (-_Incref_nz@_Ref_count_base@std@@QEAA_NXZ.c)
 *     ?_Cancel@_Task_impl_base@details@Concurrency@@QEAA_N_N@Z @ 0x1802554A0 (-_Cancel@_Task_impl_base@details@Concurrency@@QEAA_N_N@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Concurrency::details::_CancellationTokenCallback<_lambda_be3e5d9dce35d2c8dbfa8485373731d5_>::_Exec(
        __int64 a1)
{
  std::_Ref_count_base *v1; // rcx
  __int64 v2; // r9
  __int64 v3; // r8
  __int64 v4; // rdi
  __int64 v5; // r10
  __int128 v6; // rcx

  v1 = *(std::_Ref_count_base **)(a1 + 200);
  v2 = 0LL;
  v3 = 0LL;
  v4 = 0LL;
  if ( v1 && std::_Ref_count_base::_Incref_nz(v1) )
  {
    v2 = *(_QWORD *)(v5 + 192);
    *(_QWORD *)&v6 = v2;
    v3 = *(_QWORD *)(v5 + 200);
    *((_QWORD *)&v6 + 1) = v3;
    v4 = v3;
  }
  else
  {
    v6 = 0LL;
  }
  if ( v2 )
  {
    Concurrency::details::_Task_impl_base::_Cancel((Concurrency::details::_Task_impl_base *)v6, 0LL);
    v3 = v4;
  }
  if ( v3 )
    std::_Ref_count_base::_Decref(*((std::_Ref_count_base **)&v6 + 1));
}
