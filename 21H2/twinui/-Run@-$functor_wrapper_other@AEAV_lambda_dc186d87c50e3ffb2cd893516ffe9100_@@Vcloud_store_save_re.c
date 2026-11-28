/*
 * XREFs of ?Run@?$functor_wrapper_other@AEAV_lambda_dc186d87c50e3ffb2cd893516ffe9100_@@Vcloud_store_save_result@wil@@@details@wil@@UEAAJXZ @ 0x1800E0820
 * Callers:
 *     <none>
 * Callees:
 *     ??R_lambda_b369ab84b8b181f6a18c13c243424d92_@@QEAA?AVcloud_store_save_result@wil@@XZ @ 0x1800DEB44 (--R_lambda_b369ab84b8b181f6a18c13c243424d92_@@QEAA-AVcloud_store_save_result@wil@@XZ.c)
 */

__int64 __fastcall wil::details::functor_wrapper_other<_lambda_dc186d87c50e3ffb2cd893516ffe9100_ &,wil::cloud_store_save_result>::Run(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  __int128 v6; // [rsp+20h] [rbp-18h] BYREF

  _lambda_b369ab84b8b181f6a18c13c243424d92_::operator()(
    *(_QWORD *)(a1 + 8),
    (wil::cloud_store_save_result *)&v6,
    a3,
    a4);
  *(_OWORD *)*(_QWORD *)(a1 + 16) = v6;
  return 0LL;
}
