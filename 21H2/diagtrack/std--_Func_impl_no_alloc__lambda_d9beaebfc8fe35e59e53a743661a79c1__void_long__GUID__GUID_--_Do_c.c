/*
 * XREFs of std::_Func_impl_no_alloc__lambda_d9beaebfc8fe35e59e53a743661a79c1__void_long__GUID__GUID_::_Do_call @ 0x1801D4990
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_d9beaebfc8fe35e59e53a743661a79c1_::operator() @ 0x1801C10C4 (_lambda_d9beaebfc8fe35e59e53a743661a79c1_--operator().c)
 */

void __fastcall std::_Func_impl_no_alloc__lambda_d9beaebfc8fe35e59e53a743661a79c1__void_long__GUID__GUID_::_Do_call(
        __int64 a1,
        int *a2,
        __int128 *a3,
        __int128 *a4)
{
  int v4; // edx
  __int128 v5; // xmm1
  __int128 v6; // [rsp+20h] [rbp-28h] BYREF
  __int128 v7; // [rsp+30h] [rbp-18h] BYREF

  v4 = *a2;
  v5 = *a3;
  v6 = *a4;
  v7 = v5;
  lambda_d9beaebfc8fe35e59e53a743661a79c1_::operator()(a1 + 8, v4, &v7, &v6);
}
