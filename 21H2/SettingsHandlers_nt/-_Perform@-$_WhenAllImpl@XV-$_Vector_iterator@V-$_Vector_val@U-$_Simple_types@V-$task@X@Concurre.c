/*
 * XREFs of ?_Perform@?$_WhenAllImpl@XV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$task@X@Concurrency@@@std@@@std@@@std@@@details@Concurrency@@SA?AV?$task@X@3@AEBVtask_options@3@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$task@X@Concurrency@@@std@@@std@@@std@@1@Z @ 0x1800EA400
 * Callers:
 *     ?DeleteIMEHistory@@YAJ_N@Z @ 0x1800E8F6C (-DeleteIMEHistory@@YAJ_N@Z.c)
 *     ?DeleteUserDictionary@@YAJXZ @ 0x1800EDAEC (-DeleteUserDictionary@@YAJXZ.c)
 * Callees:
 *     ?_NoCallOnDefaultTask_ErrorImpl@_DefaultTaskHelper@details@Concurrency@@SAXXZ @ 0x1800471FC (-_NoCallOnDefaultTask_ErrorImpl@_DefaultTaskHelper@details@Concurrency@@SAXXZ.c)
 *     ??1task_options@Concurrency@@QEAA@XZ @ 0x180048778 (--1task_options@Concurrency@@QEAA@XZ.c)
 *     ?_JoinAllTokens_Add@details@Concurrency@@YAXAEBVcancellation_token_source@2@PEAV_CancellationTokenState@12@@Z @ 0x1800E8E78 (-_JoinAllTokens_Add@details@Concurrency@@YAXAEBVcancellation_token_source@2@PEAV_CancellationTok.c)
 *     ?set@?$task_completion_event@E@Concurrency@@QEBA_NE@Z @ 0x1800E95D4 (-set@-$task_completion_event@E@Concurrency@@QEBA_NE@Z.c)
 *     ??$?0V?$task_completion_event@E@Concurrency@@@?$task@E@Concurrency@@QEAA@V?$task_completion_event@E@1@AEBVtask_options@1@@Z @ 0x1800EB1B8 (--$-0V-$task_completion_event@E@Concurrency@@@-$task@E@Concurrency@@QEAA@V-$task_completion_even.c)
 *     ??$_Then@V_lambda_46bcd20538be875b834c828d87b6132d_@@@?$task@E@Concurrency@@QEBA?AV?$task@X@1@AEBV_lambda_46bcd20538be875b834c828d87b6132d_@@PEAV_CancellationTokenState@details@1@W4_TaskInliningMode@51@@Z @ 0x1800EB354 (--$_Then@V_lambda_46bcd20538be875b834c828d87b6132d_@@@-$task@E@Concurrency@@QEBA-AV-$task@X@1@AE.c)
 *     ??$_Then@V_lambda_c388ceb6e21ed47becc1ba6cbfc11075_@@@?$task@X@Concurrency@@QEBA?AV01@AEBV_lambda_c388ceb6e21ed47becc1ba6cbfc11075_@@PEAV_CancellationTokenState@details@1@W4_TaskInliningMode@41@@Z @ 0x1800EB62C (--$_Then@V_lambda_c388ceb6e21ed47becc1ba6cbfc11075_@@@-$task@X@Concurrency@@QEBA-AV01@AEBV_lambd.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802272B0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x180227EB0 (--2@YAPEAX_K@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=10
__int64 __fastcall Concurrency::details::_WhenAllImpl<void,std::_Vector_iterator<std::_Vector_val<std::_Simple_types<Concurrency::task<void>>>>>::_Perform(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  char v7; // r15
  __int64 v8; // rax
  __int64 v9; // rcx
  void *v10; // r13
  char *v11; // rsi
  char *v12; // rsi
  __int64 v13; // rcx
  volatile signed __int32 *v14; // rax
  volatile signed __int32 *v15; // rcx
  volatile signed __int32 *v16; // rax
  __int64 v17; // rcx
  __int64 v18; // r12
  const struct Concurrency::cancellation_token_source *v19; // rdx
  __int64 v20; // rcx
  struct Concurrency::details::_CancellationTokenState *v21; // r8
  __int64 v22; // r15
  __int64 i; // rdi
  volatile signed __int32 *v24; // rbx
  volatile signed __int32 *v25; // rdi
  volatile signed __int32 *v26; // rbx
  __int64 v28; // [rsp+38h] [rbp-C8h]
  struct Concurrency::cancellation_token_source *v29; // [rsp+40h] [rbp-C0h]
  char *v30; // [rsp+48h] [rbp-B8h] BYREF
  __int128 v31; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v32; // [rsp+60h] [rbp-A0h]
  void *v33; // [rsp+68h] [rbp-98h] BYREF
  __int128 v34; // [rsp+70h] [rbp-90h] BYREF
  __int64 v35; // [rsp+80h] [rbp-80h]
  volatile signed __int32 *v36; // [rsp+88h] [rbp-78h]
  _BYTE v37[24]; // [rsp+90h] [rbp-70h] BYREF
  __int64 v38; // [rsp+A8h] [rbp-58h]
  __int128 v39; // [rsp+B0h] [rbp-50h]
  __int64 v40; // [rsp+C0h] [rbp-40h]
  char v41; // [rsp+C8h] [rbp-38h]
  char v42; // [rsp+C9h] [rbp-37h]
  char v43[8]; // [rsp+D0h] [rbp-30h] BYREF
  volatile signed __int32 *v44; // [rsp+D8h] [rbp-28h]
  volatile signed __int32 **v45; // [rsp+E0h] [rbp-20h]
  char v46[8]; // [rsp+E8h] [rbp-18h] BYREF
  volatile signed __int32 *v47; // [rsp+F0h] [rbp-10h]
  volatile signed __int32 *v48; // [rsp+168h] [rbp+68h] BYREF

  v32 = a1;
  v7 = 0;
  if ( *(_BYTE *)(a2 + 88) )
  {
    v8 = *(_QWORD *)(a2 + 24);
    if ( v8 )
      _InterlockedIncrement((volatile signed __int32 *)(v8 + 8));
    v28 = v8;
    v7 = 1;
    v9 = v8;
    if ( !v8 )
      v9 = 2LL;
    v29 = (struct Concurrency::cancellation_token_source *)v9;
  }
  else
  {
    v29 = 0LL;
    v8 = v28;
  }
  if ( (v7 & 1) != 0 && v8 && _InterlockedExchangeAdd((volatile signed __int32 *)(v8 + 8), 0xFFFFFFFF) == 1 )
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v28 + 8LL))(v28, 2LL);
  v10 = operator new(0x20uLL);
  v11 = (char *)operator new(0x98uLL);
  *((_DWORD *)v11 + 2) = 1;
  *((_DWORD *)v11 + 3) = 1;
  *(_QWORD *)v11 = &std::_Ref_count_obj<Concurrency::details::_Task_completion_event_impl<unsigned char>>::`vftable';
  *((_QWORD *)v11 + 2) = 0LL;
  *((_QWORD *)v11 + 3) = 0LL;
  *((_QWORD *)v11 + 4) = 0LL;
  _Mtx_init_in_situ((_Mtx_t)(v11 + 40), 2);
  *((_QWORD *)v11 + 16) = 0LL;
  *((_QWORD *)v11 + 17) = 0LL;
  *((_WORD *)v11 + 72) = 0;
  *(_QWORD *)v10 = v11 + 16;
  *((_QWORD *)v10 + 1) = v11;
  *((_QWORD *)v10 + 2) = 0LL;
  *((_QWORD *)v10 + 3) = 0LL;
  v12 = (char *)operator new(0x78uLL);
  *(_QWORD *)v12 = &Concurrency::details::_RefCounter::`vftable';
  *((_DWORD *)v12 + 2) = 1;
  *(_QWORD *)v12 = &Concurrency::details::_CancellationTokenState::`vftable';
  *((_DWORD *)v12 + 4) = 0;
  _Mtx_init_in_situ((_Mtx_t)(v12 + 24), 2);
  *((_QWORD *)v12 + 13) = 0LL;
  *((_QWORD *)v12 + 14) = 0LL;
  v30 = v12;
  v34 = 0LL;
  v13 = *(_QWORD *)(a2 + 8);
  if ( v13 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v13 + 8));
    v13 = *(_QWORD *)(a2 + 8);
  }
  *(_QWORD *)&v34 = *(_QWORD *)a2;
  *((_QWORD *)&v34 + 1) = v13;
  v35 = *(_QWORD *)(a2 + 16);
  v14 = *(volatile signed __int32 **)(a2 + 24);
  if ( v14 )
    _InterlockedIncrement(v14 + 2);
  v36 = v14;
  Concurrency::details::_ContextCallback::_Assign((Concurrency::details::_ContextCallback *)v37, *(void **)(a2 + 32));
  v37[8] = *(_BYTE *)(a2 + 40);
  v39 = 0LL;
  v40 = 0LL;
  v38 = 0LL;
  v37[16] = 0;
  v41 = *(_BYTE *)(a2 + 88);
  v42 = *(_BYTE *)(a2 + 89);
  v15 = (volatile signed __int32 *)v12;
  if ( v12 == (char *)2 )
    v15 = 0LL;
  v48 = v15;
  if ( v15 )
  {
    _InterlockedIncrement(v15 + 2);
    v15 = v48;
  }
  v45 = &v48;
  if ( v36 )
  {
    if ( _InterlockedExchangeAdd(v36 + 2, 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v36 + 8LL))(v36);
    v15 = v48;
  }
  v36 = 0LL;
  v16 = v15;
  if ( v15 )
  {
    _InterlockedIncrement(v15 + 2);
    v15 = v48;
  }
  v36 = v16;
  v41 = 1;
  if ( v15 && _InterlockedExchangeAdd(v15 + 2, 0xFFFFFFFF) == 1 )
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v15 + 8LL))(v15);
  v31 = 0LL;
  v17 = *((_QWORD *)v10 + 1);
  if ( v17 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v17 + 8));
    v17 = *((_QWORD *)v10 + 1);
  }
  *(_QWORD *)&v31 = *(_QWORD *)v10;
  *((_QWORD *)&v31 + 1) = v17;
  Concurrency::task<unsigned char>::task<unsigned char>(v43, &v31, &v34);
  v18 = v32;
  Concurrency::task<unsigned char>::_Then<_lambda_46bcd20538be875b834c828d87b6132d_>(v43, v32);
  if ( v29 )
  {
    Concurrency::details::_JoinAllTokens_Add((volatile signed __int32 **)&v30, v29, v21);
    v22 = (a4 - a3) >> 4;
  }
  else
  {
    v22 = 0LL;
    for ( i = a3; i != a4; i += 16LL )
    {
      ++v22;
      v19 = *(const struct Concurrency::cancellation_token_source **)(*(_QWORD *)i + 120LL);
      if ( v19 )
        Concurrency::details::_JoinAllTokens_Add((volatile signed __int32 **)&v30, v19, v21);
    }
  }
  *((_QWORD *)v10 + 3) = v22;
  if ( a3 == a4 )
  {
    Concurrency::task_completion_event<unsigned char>::set((Concurrency::details::_Task_impl_base ****)v10);
    v24 = (volatile signed __int32 *)*((_QWORD *)v10 + 1);
    if ( v24 )
    {
      if ( _InterlockedExchangeAdd(v24 + 2, 0xFFFFFFFF) == 1 )
      {
        (**(void (__fastcall ***)(volatile signed __int32 *))v24)(v24);
        if ( _InterlockedExchangeAdd(v24 + 3, 0xFFFFFFFF) == 1 )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v24 + 8LL))(v24);
      }
    }
    operator delete(v10);
  }
  else
  {
    do
    {
      if ( !*(_QWORD *)a3 )
        Concurrency::details::_DefaultTaskHelper::_NoCallOnDefaultTask_ErrorImpl(v20, (const char *)v19);
      if ( *(_BYTE *)(*(_QWORD *)a3 + 12LL) )
        *(_BYTE *)(*(_QWORD *)v18 + 12LL) = 1;
      v33 = v10;
      Concurrency::task<void>::_Then<_lambda_c388ceb6e21ed47becc1ba6cbfc11075_>(a3, v46, &v33, 2LL);
      v25 = v47;
      if ( v47 )
      {
        if ( _InterlockedExchangeAdd(v47 + 2, 0xFFFFFFFF) == 1 )
        {
          (**(void (__fastcall ***)(volatile signed __int32 *))v25)(v25);
          if ( _InterlockedExchangeAdd(v25 + 3, 0xFFFFFFFF) == 1 )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v25 + 8LL))(v25);
        }
      }
      a3 += 16LL;
    }
    while ( a3 != a4 );
  }
  v26 = v44;
  if ( v44 )
  {
    if ( _InterlockedExchangeAdd(v44 + 2, 0xFFFFFFFF) == 1 )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v26)(v26);
      if ( _InterlockedExchangeAdd(v26 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v26 + 8LL))(v26);
    }
  }
  Concurrency::task_options::~task_options((Concurrency::task_options *)&v34);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)v12 + 2, 0xFFFFFFFF) == 1 )
    (*(void (__fastcall **)(char *))(*(_QWORD *)v12 + 8LL))(v12);
  return v18;
}
