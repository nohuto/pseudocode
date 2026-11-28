/*
 * XREFs of ?_CreateImpl@?$task@J@Concurrency@@QEAAXPEAV_CancellationTokenState@details@2@Uscheduler_ptr@2@@Z @ 0x180139EEC
 * Callers:
 *     Concurrency::task_long_::task_long___lambda_f32b443ea632ef746d685a25b08e7c2d___ @ 0x180139D10 (Concurrency--task_long_--task_long___lambda_f32b443ea632ef746d685a25b08e7c2d___.c)
 * Callees:
 *     ??0_Task_impl_base@details@Concurrency@@QEAA@PEAV_CancellationTokenState@12@Uscheduler_ptr@2@@Z @ 0x180047ACC (--0_Task_impl_base@details@Concurrency@@QEAA@PEAV_CancellationTokenState@12@Uscheduler_ptr@2@@Z.c)
 *     ?_RegisterCancellation@_Task_impl_base@details@Concurrency@@QEAAXV?$weak_ptr@U_Task_impl_base@details@Concurrency@@@std@@@Z @ 0x180047EC8 (-_RegisterCancellation@_Task_impl_base@details@Concurrency@@QEAAXV-$weak_ptr@U_Task_impl_base@de.c)
 *     ??2@YAPEAX_K@Z @ 0x180226910 (--2@YAPEAX_K@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18022A7D0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Concurrency::task<long>::_CreateImpl(__int64 *a1, __int64 a2, __int64 *a3)
{
  __int64 v6; // r8
  char *v7; // r14
  _QWORD *v8; // r15
  __int64 v9; // rcx
  __m128i v10; // xmm6
  __int64 v11; // xmm0_8
  unsigned __int64 v12; // xmm6_8
  __int64 v13; // rbx
  __int64 v14; // rcx
  __int64 v15; // rax
  __int64 v16; // rdx
  volatile signed __int32 *v17; // rbx
  __int128 v18; // [rsp+28h] [rbp-59h] BYREF
  __int64 v19; // [rsp+40h] [rbp-41h]
  __m128i v20; // [rsp+48h] [rbp-39h]
  __int64 v21; // [rsp+58h] [rbp-29h]
  __m128i v22; // [rsp+60h] [rbp-21h]
  __int64 v23; // [rsp+70h] [rbp-11h]
  __m128i v24; // [rsp+78h] [rbp-9h] BYREF
  __int64 v25; // [rsp+88h] [rbp+7h]

  v20 = 0LL;
  v6 = a3[1];
  if ( v6 )
  {
    _InterlockedAdd((volatile signed __int32 *)(v6 + 8), 1u);
    v6 = a3[1];
  }
  v20.m128i_i64[0] = *a3;
  v20.m128i_i64[1] = v6;
  v21 = a3[2];
  v7 = (char *)operator new(0x1C8uLL);
  *((_DWORD *)v7 + 2) = 1;
  *((_DWORD *)v7 + 3) = 1;
  *(_QWORD *)v7 = &std::_Ref_count_obj<Concurrency::details::_Task_impl<unsigned char>>::`vftable';
  v8 = v7 + 16;
  v9 = v20.m128i_i64[1];
  if ( v20.m128i_i64[1] )
  {
    _InterlockedAdd((volatile signed __int32 *)(v20.m128i_i64[1] + 8), 1u);
    v9 = v20.m128i_i64[1];
  }
  v10 = v20;
  v22 = v20;
  v11 = v21;
  v23 = v21;
  if ( v9 )
  {
    _InterlockedAdd((volatile signed __int32 *)(v9 + 8), 1u);
    v11 = v23;
    v10 = v22;
  }
  v24 = v10;
  v25 = v11;
  Concurrency::details::_Task_impl_base::_Task_impl_base((__int64)(v7 + 16), a2, v24.m128i_i64);
  *v8 = &Concurrency::details::_Task_impl<long>::`vftable';
  *((_QWORD *)v7 + 56) = 0LL;
  v12 = _mm_srli_si128(v10, 8).m128i_u64[0];
  if ( v12 )
  {
    if ( !_InterlockedDecrement((volatile signed __int32 *)(v12 + 8)) )
    {
      (**(void (__fastcall ***)(__int64))v22.m128i_i64[1])(v22.m128i_i64[1]);
      if ( !_InterlockedDecrement((volatile signed __int32 *)(v22.m128i_i64[1] + 12)) )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v22.m128i_i64[1] + 8LL))(v22.m128i_i64[1]);
    }
  }
  if ( v20.m128i_i64[1] )
  {
    if ( !_InterlockedDecrement((volatile signed __int32 *)(v20.m128i_i64[1] + 8)) )
    {
      (**(void (__fastcall ***)(__int64))v20.m128i_i64[1])(v20.m128i_i64[1]);
      if ( !_InterlockedDecrement((volatile signed __int32 *)(v20.m128i_i64[1] + 12)) )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v20.m128i_i64[1] + 8LL))(v20.m128i_i64[1]);
    }
  }
  *a1 = (__int64)v8;
  v19 = a1[1];
  v13 = v19;
  a1[1] = (__int64)v7;
  if ( v13 )
  {
    if ( !_InterlockedDecrement((volatile signed __int32 *)(v13 + 8)) )
    {
      (**(void (__fastcall ***)(__int64))v19)(v19);
      if ( !_InterlockedDecrement((volatile signed __int32 *)(v13 + 12)) )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 8LL))(v19);
    }
  }
  if ( a2 != 2 )
  {
    v14 = *a1;
    v18 = 0LL;
    v15 = a1[1];
    v16 = v14;
    if ( v15 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v15 + 12));
      v16 = *a1;
      v15 = a1[1];
    }
    *(_QWORD *)&v18 = v16;
    *((_QWORD *)&v18 + 1) = v15;
    Concurrency::details::_Task_impl_base::_RegisterCancellation(v14, (__int64 *)&v18);
  }
  v17 = (volatile signed __int32 *)a3[1];
  if ( v17 && !_InterlockedDecrement(v17 + 2) )
  {
    (**(void (__fastcall ***)(volatile signed __int32 *))v17)(v17);
    if ( !_InterlockedDecrement(v17 + 3) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v17 + 8LL))(v17);
  }
}
