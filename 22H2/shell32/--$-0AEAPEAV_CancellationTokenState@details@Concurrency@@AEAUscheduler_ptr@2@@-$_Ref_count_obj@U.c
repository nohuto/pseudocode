/*
 * XREFs of ??$?0AEAPEAV_CancellationTokenState@details@Concurrency@@AEAUscheduler_ptr@2@@?$_Ref_count_obj@U?$_Task_impl@E@details@Concurrency@@@std@@QEAA@AEAPEAV_CancellationTokenState@details@Concurrency@@AEAUscheduler_ptr@4@@Z @ 0x1801391AC
 * Callers:
 *     ?_CreateImpl@?$task@E@Concurrency@@QEAAXPEAV_CancellationTokenState@details@2@Uscheduler_ptr@2@@Z @ 0x180140E10 (-_CreateImpl@-$task@E@Concurrency@@QEAAXPEAV_CancellationTokenState@details@2@Uscheduler_ptr@2@@.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1801133A0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??0?$shared_ptr@Uscheduler_interface@Concurrency@@@std@@QEAA@AEBV01@@Z @ 0x18013C2FC (--0-$shared_ptr@Uscheduler_interface@Concurrency@@@std@@QEAA@AEBV01@@Z.c)
 *     ??0_Task_impl_base@details@Concurrency@@QEAA@PEAV_CancellationTokenState@12@Uscheduler_ptr@2@@Z @ 0x18013C48C (--0_Task_impl_base@details@Concurrency@@QEAA@PEAV_CancellationTokenState@12@Uscheduler_ptr@2@@Z.c)
 */

__int64 __fastcall std::_Ref_count_obj<Concurrency::details::_Task_impl<unsigned char>>::_Ref_count_obj<Concurrency::details::_Task_impl<unsigned char>>(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v4; // r8
  __int64 *v5; // r9
  __int64 v6; // r9
  __int64 v7; // r8
  __int64 v8; // r9
  std::_Ref_count_base *v9; // rcx
  _BYTE v11[8]; // [rsp+20h] [rbp-38h] BYREF
  std::_Ref_count_base *v12; // [rsp+28h] [rbp-30h]
  __int64 v13; // [rsp+30h] [rbp-28h]
  _BYTE v14[16]; // [rsp+38h] [rbp-20h] BYREF
  __int64 v15; // [rsp+48h] [rbp-10h]

  *(_DWORD *)(a1 + 8) = 1;
  *(_DWORD *)(a1 + 12) = 1;
  *(_QWORD *)a1 = &std::_Ref_count_obj<Concurrency::details::_Task_impl<unsigned char>>::`vftable';
  std::shared_ptr<Concurrency::scheduler_interface>::shared_ptr<Concurrency::scheduler_interface>(v11, a3, a3, a2);
  v6 = *v5;
  v13 = *(_QWORD *)(v4 + 16);
  std::shared_ptr<Concurrency::scheduler_interface>::shared_ptr<Concurrency::scheduler_interface>(v14, v11, v13, v6);
  v15 = v7;
  Concurrency::details::_Task_impl_base::_Task_impl_base(a1 + 16, v8, v14);
  v9 = v12;
  *(_QWORD *)(a1 + 16) = &Concurrency::details::_Task_impl<unsigned char>::`vftable';
  *(_QWORD *)(a1 + 448) = 0LL;
  if ( v9 )
    std::_Ref_count_base::_Decref(v9);
  return a1;
}
