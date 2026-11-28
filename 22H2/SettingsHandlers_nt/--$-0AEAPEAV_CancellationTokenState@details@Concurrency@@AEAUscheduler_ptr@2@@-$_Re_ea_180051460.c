/*
 * XREFs of ??$?0AEAPEAV_CancellationTokenState@details@Concurrency@@AEAUscheduler_ptr@2@@?$_Ref_count_obj@U?$_Task_impl@V?$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@wil@@@details@Concurrency@@@std@@QEAA@AEAPEAV_CancellationTokenState@details@Concurrency@@AEAUscheduler_ptr@4@@Z @ 0x180051460
 * Callers:
 *     ??$?0V_lambda_e0fd177ccb7d24a079d2a555b7ad3de5_@@@?$task@V?$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@wil@@@Concurrency@@QEAA@V_lambda_e0fd177ccb7d24a079d2a555b7ad3de5_@@@Z @ 0x18004F254 (--$-0V_lambda_e0fd177ccb7d24a079d2a555b7ad3de5_@@@-$task@V-$cloud_store_data@USettings@BlueLight.c)
 * Callees:
 *     ??0_Task_impl_base@details@Concurrency@@QEAA@PEAV_CancellationTokenState@12@Uscheduler_ptr@2@@Z @ 0x180047ACC (--0_Task_impl_base@details@Concurrency@@QEAA@PEAV_CancellationTokenState@12@Uscheduler_ptr@2@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18022A7D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall std::_Ref_count_obj<Concurrency::details::_Task_impl<wil::cloud_store_data<Windows::Data::BlueLightReduction::Settings>>>::_Ref_count_obj<Concurrency::details::_Task_impl<wil::cloud_store_data<Windows::Data::BlueLightReduction::Settings>>>(
        __int64 a1,
        __int64 *a2,
        __int64 *a3)
{
  volatile signed __int32 *v4; // rbx
  __int64 v5; // rax
  __int64 v6; // rcx
  __int64 v7; // rdx
  __int64 v9[5]; // [rsp+20h] [rbp-28h] BYREF

  *(_DWORD *)(a1 + 8) = 1;
  *(_QWORD *)a1 = &std::_Ref_count_obj<Concurrency::details::_Task_impl<wil::cloud_store_data<Windows::Data::BlueLightReduction::Settings>>>::`vftable';
  *(_DWORD *)(a1 + 12) = 1;
  v4 = (volatile signed __int32 *)a3[1];
  if ( v4 )
  {
    _InterlockedIncrement(v4 + 2);
    v4 = (volatile signed __int32 *)a3[1];
  }
  v5 = *a3;
  v6 = a3[2];
  v7 = *a2;
  if ( v4 )
    _InterlockedIncrement(v4 + 2);
  v9[2] = v6;
  v9[0] = v5;
  v9[1] = (__int64)v4;
  Concurrency::details::_Task_impl_base::_Task_impl_base(a1 + 16, v7, v9);
  *(_QWORD *)(a1 + 16) = &Concurrency::details::_Task_impl<wil::cloud_store_data<Windows::Data::BlueLightReduction::Settings>>::`vftable';
  *(_DWORD *)(a1 + 384) = 256;
  *(_QWORD *)(a1 + 388) = 262144000LL;
  *(_WORD *)(a1 + 396) = 0;
  *(_QWORD *)(a1 + 408) = 0LL;
  *(_WORD *)(a1 + 416) = 1;
  *(_BYTE *)(a1 + 424) = 1;
  *(_QWORD *)(a1 + 488) = 0LL;
  if ( v4 )
  {
    if ( _InterlockedExchangeAdd(v4 + 2, 0xFFFFFFFF) == 1 )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v4)(v4);
      if ( _InterlockedExchangeAdd(v4 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 8LL))(v4);
    }
  }
  return a1;
}
