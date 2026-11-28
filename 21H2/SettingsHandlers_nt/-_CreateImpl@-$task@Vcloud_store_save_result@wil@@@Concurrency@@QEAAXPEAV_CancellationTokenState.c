/*
 * XREFs of ?_CreateImpl@?$task@Vcloud_store_save_result@wil@@@Concurrency@@QEAAXPEAV_CancellationTokenState@details@2@Uscheduler_ptr@2@@Z @ 0x1800DBFA8
 * Callers:
 *     ??$?0V_lambda_488a2379e7ac30262845dd5c45e1054b_@@@?$task@Vcloud_store_save_result@wil@@@Concurrency@@QEAA@V_lambda_488a2379e7ac30262845dd5c45e1054b_@@@Z @ 0x1800DB934 (--$-0V_lambda_488a2379e7ac30262845dd5c45e1054b_@@@-$task@Vcloud_store_save_result@wil@@@Concurre.c)
 *     ??$?0V_lambda_8c0674bd307a6898f94f64a14cc4c0c1_@@@?$task@Vcloud_store_save_result@wil@@@Concurrency@@QEAA@V_lambda_8c0674bd307a6898f94f64a14cc4c0c1_@@@Z @ 0x1801A0DF8 (--$-0V_lambda_8c0674bd307a6898f94f64a14cc4c0c1_@@@-$task@Vcloud_store_save_result@wil@@@Concurre.c)
 *     ??$?0V_lambda_62b7d4540a400b3f9a87a5992481394f_@@@?$task@Vcloud_store_save_result@wil@@@Concurrency@@QEAA@V_lambda_62b7d4540a400b3f9a87a5992481394f_@@@Z @ 0x1801A1200 (--$-0V_lambda_62b7d4540a400b3f9a87a5992481394f_@@@-$task@Vcloud_store_save_result@wil@@@Concurre.c)
 * Callees:
 *     ??0_Task_impl_base@details@Concurrency@@QEAA@PEAV_CancellationTokenState@12@Uscheduler_ptr@2@@Z @ 0x180047ACC (--0_Task_impl_base@details@Concurrency@@QEAA@PEAV_CancellationTokenState@12@Uscheduler_ptr@2@@Z.c)
 *     ?_RegisterCancellation@_Task_impl_base@details@Concurrency@@QEAAXV?$weak_ptr@U_Task_impl_base@details@Concurrency@@@std@@@Z @ 0x180047EC8 (-_RegisterCancellation@_Task_impl_base@details@Concurrency@@QEAAXV-$weak_ptr@U_Task_impl_base@de.c)
 *     ??2@YAPEAX_K@Z @ 0x180227EB0 (--2@YAPEAX_K@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Concurrency::task<wil::cloud_store_save_result>::_CreateImpl(_QWORD *a1, __int64 a2, __int64 *a3)
{
  __int64 v6; // r8
  char *v7; // r14
  _QWORD *v8; // r15
  __int64 v9; // rcx
  __m128i v10; // xmm6
  __int64 v11; // xmm0_8
  unsigned __int64 v12; // xmm6_8
  __int64 v13; // rbx
  __int64 v14; // rax
  volatile signed __int32 *v15; // rbx
  __int128 v16; // [rsp+28h] [rbp-59h] BYREF
  __int64 v17; // [rsp+40h] [rbp-41h]
  __m128i v18; // [rsp+48h] [rbp-39h]
  __int64 v19; // [rsp+58h] [rbp-29h]
  __m128i v20; // [rsp+60h] [rbp-21h]
  __int64 v21; // [rsp+70h] [rbp-11h]
  __m128i v22; // [rsp+78h] [rbp-9h] BYREF
  __int64 v23; // [rsp+88h] [rbp+7h]

  v18 = 0LL;
  v6 = a3[1];
  if ( v6 )
  {
    _InterlockedAdd((volatile signed __int32 *)(v6 + 8), 1u);
    v6 = a3[1];
  }
  v18.m128i_i64[0] = *a3;
  v18.m128i_i64[1] = v6;
  v19 = a3[2];
  v7 = (char *)operator new(0x1D0uLL);
  *((_DWORD *)v7 + 2) = 1;
  *((_DWORD *)v7 + 3) = 1;
  *(_QWORD *)v7 = &std::_Ref_count_obj<Concurrency::details::_Task_impl<wil::cloud_store_save_result>>::`vftable';
  v8 = v7 + 16;
  v9 = v18.m128i_i64[1];
  if ( v18.m128i_i64[1] )
  {
    _InterlockedAdd((volatile signed __int32 *)(v18.m128i_i64[1] + 8), 1u);
    v9 = v18.m128i_i64[1];
  }
  v10 = v18;
  v20 = v18;
  v11 = v19;
  v21 = v19;
  if ( v9 )
  {
    _InterlockedAdd((volatile signed __int32 *)(v9 + 8), 1u);
    v11 = v21;
    v10 = v20;
  }
  v22 = v10;
  v23 = v11;
  Concurrency::details::_Task_impl_base::_Task_impl_base((__int64)(v7 + 16), a2, v22.m128i_i64);
  *v8 = &Concurrency::details::_Task_impl<wil::cloud_store_save_result>::`vftable';
  *((_QWORD *)v7 + 48) = 0LL;
  *((_QWORD *)v7 + 57) = 0LL;
  v12 = _mm_srli_si128(v10, 8).m128i_u64[0];
  if ( v12 )
  {
    if ( !_InterlockedDecrement((volatile signed __int32 *)(v12 + 8)) )
    {
      (**(void (__fastcall ***)(__int64))v20.m128i_i64[1])(v20.m128i_i64[1]);
      if ( !_InterlockedDecrement((volatile signed __int32 *)(v20.m128i_i64[1] + 12)) )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v20.m128i_i64[1] + 8LL))(v20.m128i_i64[1]);
    }
  }
  if ( v18.m128i_i64[1] )
  {
    if ( !_InterlockedDecrement((volatile signed __int32 *)(v18.m128i_i64[1] + 8)) )
    {
      (**(void (__fastcall ***)(__int64))v18.m128i_i64[1])(v18.m128i_i64[1]);
      if ( !_InterlockedDecrement((volatile signed __int32 *)(v18.m128i_i64[1] + 12)) )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v18.m128i_i64[1] + 8LL))(v18.m128i_i64[1]);
    }
  }
  *a1 = v8;
  v17 = a1[1];
  v13 = v17;
  a1[1] = v7;
  if ( v13 )
  {
    if ( !_InterlockedDecrement((volatile signed __int32 *)(v13 + 8)) )
    {
      (**(void (__fastcall ***)(__int64))v17)(v17);
      if ( !_InterlockedDecrement((volatile signed __int32 *)(v13 + 12)) )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 8LL))(v17);
    }
  }
  if ( a2 != 2 )
  {
    v16 = 0LL;
    v14 = a1[1];
    if ( v14 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v14 + 12));
      v14 = a1[1];
    }
    *(_QWORD *)&v16 = *a1;
    *((_QWORD *)&v16 + 1) = v14;
    Concurrency::details::_Task_impl_base::_RegisterCancellation(v16, (__int64 *)&v16);
  }
  v15 = (volatile signed __int32 *)a3[1];
  if ( v15 && !_InterlockedDecrement(v15 + 2) )
  {
    (**(void (__fastcall ***)(volatile signed __int32 *))v15)(v15);
    if ( !_InterlockedDecrement(v15 + 3) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v15 + 8LL))(v15);
  }
}
