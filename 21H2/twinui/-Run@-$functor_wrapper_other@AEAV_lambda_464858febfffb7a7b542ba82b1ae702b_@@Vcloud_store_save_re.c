/*
 * XREFs of ?Run@?$functor_wrapper_other@AEAV_lambda_464858febfffb7a7b542ba82b1ae702b_@@Vcloud_store_save_result@wil@@@details@wil@@UEAAJXZ @ 0x1800E05D0
 * Callers:
 *     <none>
 * Callees:
 *     ??R_lambda_a82f7e79668a62c50d595408821c93f9_@@QEAA?AVcloud_store_save_result@wil@@XZ @ 0x1800DE940 (--R_lambda_a82f7e79668a62c50d595408821c93f9_@@QEAA-AVcloud_store_save_result@wil@@XZ.c)
 */

__int64 __fastcall wil::details::functor_wrapper_other<_lambda_464858febfffb7a7b542ba82b1ae702b_ &,wil::cloud_store_save_result>::Run(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  __int128 v6; // [rsp+20h] [rbp-18h] BYREF

  _lambda_a82f7e79668a62c50d595408821c93f9_::operator()(
    *(_QWORD *)(a1 + 8),
    (wil::cloud_store_save_result *)&v6,
    a3,
    a4);
  *(_OWORD *)*(_QWORD *)(a1 + 16) = v6;
  return 0LL;
}
