/*
 * XREFs of ?Run@?$functor_wrapper_other@AEAV_lambda_f68baf7d30cd6f5768aa228964a68305_@@V?$task@Vcloud_store_save_result@wil@@@Concurrency@@@details@wil@@UEAAJXZ @ 0x1801A38A0
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$task@Vcloud_store_save_result@wil@@@Concurrency@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800DD2E8 (--4-$task@Vcloud_store_save_result@wil@@@Concurrency@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??R_lambda_f4b222036eb681669f9e9ea7009f7170_@@QEAA?AV?$task@Vcloud_store_save_result@wil@@@Concurrency@@XZ @ 0x18019B11C (--R_lambda_f4b222036eb681669f9e9ea7009f7170_@@QEAA-AV-$task@Vcloud_store_save_result@wil@@@Concu.c)
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall wil::details::functor_wrapper_other<_lambda_f68baf7d30cd6f5768aa228964a68305_ &,Concurrency::task<wil::cloud_store_save_result>>::Run(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  volatile signed __int32 *v5; // rbx
  __int64 v7; // [rsp+20h] [rbp-18h] BYREF
  volatile signed __int32 *v8; // [rsp+28h] [rbp-10h]

  _lambda_f4b222036eb681669f9e9ea7009f7170_::operator()(*(_QWORD *)(a1 + 8), (const WCHAR *)&v7, a3, a4);
  Concurrency::task<wil::cloud_store_save_result>::operator=(*(__int64 **)(a1 + 16), &v7);
  v5 = v8;
  if ( v8 )
  {
    if ( _InterlockedExchangeAdd(v8 + 2, 0xFFFFFFFF) == 1 )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v5)(v5);
      if ( _InterlockedExchangeAdd(v5 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 8LL))(v5);
    }
  }
  return 0LL;
}
