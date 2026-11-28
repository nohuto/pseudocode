/*
 * XREFs of ?_CreateImpl@?$task@E@Concurrency@@QEAAXPEAV_CancellationTokenState@details@2@Uscheduler_ptr@2@@Z @ 0x180140E10
 * Callers:
 *     Concurrency::task_void_::task_void___lambda_7cd462d48528eed418d2c268ace7b560___ @ 0x180139304 (Concurrency--task_void_--task_void___lambda_7cd462d48528eed418d2c268ace7b560___.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18006DC50 (--2@YAPEAX_K@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1801133A0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ??$?0AEAPEAV_CancellationTokenState@details@Concurrency@@AEAUscheduler_ptr@2@@?$_Ref_count_obj@U?$_Task_impl@E@details@Concurrency@@@std@@QEAA@AEAPEAV_CancellationTokenState@details@Concurrency@@AEAUscheduler_ptr@4@@Z @ 0x1801391AC (--$-0AEAPEAV_CancellationTokenState@details@Concurrency@@AEAUscheduler_ptr@2@@-$_Ref_count_obj@U.c)
 *     ??0?$shared_ptr@Uscheduler_interface@Concurrency@@@std@@QEAA@AEBV01@@Z @ 0x18013C2FC (--0-$shared_ptr@Uscheduler_interface@Concurrency@@@std@@QEAA@AEBV01@@Z.c)
 *     ?_RegisterCancellation@_Task_impl_base@details@Concurrency@@QEAAXV?$weak_ptr@U_Task_impl_base@details@Concurrency@@@std@@@Z @ 0x180141F78 (-_RegisterCancellation@_Task_impl_base@details@Concurrency@@QEAAXV-$weak_ptr@U_Task_impl_base@de.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Concurrency::task<unsigned char>::_CreateImpl(__int64 *a1, __int64 a2, _QWORD *a3)
{
  __int64 v6; // r8
  LPVOID v7; // rax
  __int64 v8; // rdi
  std::_Ref_count_base *v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // rax
  __int64 v12; // rdx
  std::_Ref_count_base *v13; // rcx
  __int128 v14; // [rsp+20h] [rbp-40h] BYREF
  __int64 v15; // [rsp+30h] [rbp-30h] BYREF
  std::_Ref_count_base *v16; // [rsp+38h] [rbp-28h]
  __int64 v17; // [rsp+40h] [rbp-20h]
  _QWORD *v18; // [rsp+48h] [rbp-18h]
  __int64 v19; // [rsp+50h] [rbp-10h] BYREF

  v18 = a3;
  std::shared_ptr<Concurrency::scheduler_interface>::shared_ptr<Concurrency::scheduler_interface>(&v15, a3);
  v17 = *(_QWORD *)(v6 + 16);
  v19 = a2;
  v7 = operator new(0x1C8uLL);
  *(_QWORD *)&v14 = v7;
  if ( v7 )
    v8 = std::_Ref_count_obj<Concurrency::details::_Task_impl<unsigned char>>::_Ref_count_obj<Concurrency::details::_Task_impl<unsigned char>>(
           (__int64)v7,
           (__int64)&v19,
           (__int64)&v15);
  else
    v8 = 0LL;
  if ( v16 )
    std::_Ref_count_base::_Decref(v16);
  *a1 = v8 + 16;
  v9 = (std::_Ref_count_base *)a1[1];
  a1[1] = v8;
  if ( v9 )
    std::_Ref_count_base::_Decref(v9);
  if ( a2 != 2 )
  {
    v10 = *a1;
    v14 = 0LL;
    v11 = a1[1];
    v12 = v10;
    if ( v11 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v11 + 12));
      v12 = *a1;
      v11 = a1[1];
    }
    *(_QWORD *)&v14 = v12;
    *((_QWORD *)&v14 + 1) = v11;
    Concurrency::details::_Task_impl_base::_RegisterCancellation(v10, &v14);
  }
  v13 = (std::_Ref_count_base *)a3[1];
  if ( v13 )
    std::_Ref_count_base::_Decref(v13);
}
