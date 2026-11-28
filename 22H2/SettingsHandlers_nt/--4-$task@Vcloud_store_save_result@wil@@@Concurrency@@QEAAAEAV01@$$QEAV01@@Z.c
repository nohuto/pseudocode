/*
 * XREFs of ??4?$task@Vcloud_store_save_result@wil@@@Concurrency@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800DC508
 * Callers:
 *     ?Run@?$functor_wrapper_other@AEAV_lambda_03989a2078725a80782cf5d92a7d0ff6_@@V?$task@Vcloud_store_save_result@wil@@@Concurrency@@@details@wil@@UEAAJXZ @ 0x1800DBF50 (-Run@-$functor_wrapper_other@AEAV_lambda_03989a2078725a80782cf5d92a7d0ff6_@@V-$task@Vcloud_store.c)
 *     ?Run@?$functor_wrapper_other@AEAV_lambda_66961e86acca934f9cd6e06a4d215598_@@V?$task@Vcloud_store_save_result@wil@@@Concurrency@@@details@wil@@UEAAJXZ @ 0x1801A2930 (-Run@-$functor_wrapper_other@AEAV_lambda_66961e86acca934f9cd6e06a4d215598_@@V-$task@Vcloud_store.c)
 *     ?Run@?$functor_wrapper_other@AEAV_lambda_f68baf7d30cd6f5768aa228964a68305_@@V?$task@Vcloud_store_save_result@wil@@@Concurrency@@@details@wil@@UEAAJXZ @ 0x1801A2AC0 (-Run@-$functor_wrapper_other@AEAV_lambda_f68baf7d30cd6f5768aa228964a68305_@@V-$task@Vcloud_store.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18022A7D0 (_guard_dispatch_icall_nop.c)
 */

__int64 *__fastcall Concurrency::task<wil::cloud_store_save_result>::operator=(__int64 *a1, __int64 *a2)
{
  __int64 v3; // r8
  __int64 v4; // rax
  volatile signed __int32 *v5; // rbx

  if ( a1 != a2 )
  {
    v3 = a2[1];
    a2[1] = 0LL;
    v4 = *a2;
    *a2 = 0LL;
    v5 = (volatile signed __int32 *)a1[1];
    *a1 = v4;
    a1[1] = v3;
    if ( v5 )
    {
      if ( _InterlockedExchangeAdd(v5 + 2, 0xFFFFFFFF) == 1 )
      {
        (**(void (__fastcall ***)(volatile signed __int32 *))v5)(v5);
        if ( _InterlockedExchangeAdd(v5 + 3, 0xFFFFFFFF) == 1 )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 8LL))(v5);
      }
    }
  }
  return a1;
}
