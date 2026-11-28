/*
 * XREFs of ?DeleteIMEHistory@@YAJ_N@Z @ 0x1800E818C
 * Callers:
 *     ?Invoke@CSpeechPersonalizationSetting@SpeechPrivacy@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x1800BC8A0 (-Invoke@CSpeechPersonalizationSetting@SpeechPrivacy@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 *     ?SetValue@CInkTypePersonalizationSetting@SpeechPrivacy@SystemSettings@@UEAAJ_N@Z @ 0x1800BCD10 (-SetValue@CInkTypePersonalizationSetting@SpeechPrivacy@SystemSettings@@UEAAJ_N@Z.c)
 * Callees:
 *     ?_NoCallOnDefaultTask_ErrorImpl@_DefaultTaskHelper@details@Concurrency@@SAXXZ @ 0x1800471FC (-_NoCallOnDefaultTask_ErrorImpl@_DefaultTaskHelper@details@Concurrency@@SAXXZ.c)
 *     ??0task_options@Concurrency@@QEAA@XZ @ 0x18004751C (--0task_options@Concurrency@@QEAA@XZ.c)
 *     ??1task_options@Concurrency@@QEAA@XZ @ 0x180048778 (--1task_options@Concurrency@@QEAA@XZ.c)
 *     ?_Wait@_Task_impl_base@details@Concurrency@@QEAA?AW4task_group_status@3@XZ @ 0x1800E7EB0 (-_Wait@_Task_impl_base@details@Concurrency@@QEAA-AW4task_group_status@3@XZ.c)
 *     ??1?$vector@V?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@V?$allocator@V?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@@2@@std@@QEAA@XZ @ 0x1800E85D8 (--1-$vector@V-$shared_ptr@U-$_Task_impl@E@details@Concurrency@@@std@@V-$allocator@V-$shared_ptr@.c)
 *     Concurrency::create_task__lambda_28234a5da7300f4b318342b252b5c4b8___ @ 0x1800E8E7C (Concurrency--create_task__lambda_28234a5da7300f4b318342b252b5c4b8___.c)
 *     Concurrency::create_task__lambda_05c8e75cd69bad7926271c4f6803d06d___ @ 0x1800E8EFC (Concurrency--create_task__lambda_05c8e75cd69bad7926271c4f6803d06d___.c)
 *     Concurrency::create_task__lambda_8b59e9fea287441c9f24b7cbbb7115d6___ @ 0x1800E8F7C (Concurrency--create_task__lambda_8b59e9fea287441c9f24b7cbbb7115d6___.c)
 *     Concurrency::create_task__lambda_67376dacdcbc8defca871dffbe4ae28f___ @ 0x1800E8FFC (Concurrency--create_task__lambda_67376dacdcbc8defca871dffbe4ae28f___.c)
 *     ??$_Emplace_reallocate@V?$task@X@Concurrency@@@?$vector@V?$task@X@Concurrency@@V?$allocator@V?$task@X@Concurrency@@@std@@@std@@QEAAPEAV?$task@X@Concurrency@@QEAV23@$$QEAV23@@Z @ 0x1800E907C (--$_Emplace_reallocate@V-$task@X@Concurrency@@@-$vector@V-$task@X@Concurrency@@V-$allocator@V-$t.c)
 *     ?_Perform@?$_WhenAllImpl@XV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$task@X@Concurrency@@@std@@@std@@@std@@@details@Concurrency@@SA?AV?$task@X@3@AEBVtask_options@3@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$task@X@Concurrency@@@std@@@std@@@std@@1@Z @ 0x1800E9620 (-_Perform@-$_WhenAllImpl@XV-$_Vector_iterator@V-$_Vector_val@U-$_Simple_types@V-$task@X@Concurre.c)
 *     _guard_dispatch_icall_nop @ 0x18022A7D0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall DeleteIMEHistory()
{
  Concurrency::task_options *v0; // rax
  __int64 v1; // rdx
  __int64 task__lambda_28234a5da7300f4b318342b252b5c4b8; // rax
  volatile signed __int32 *v3; // rbx
  Concurrency::task_options *v4; // rax
  __int64 v5; // rdx
  _QWORD *task__lambda_05c8e75cd69bad7926271c4f6803d06d; // rax
  _QWORD *v7; // rbx
  _QWORD *v8; // rbx
  volatile signed __int32 *v9; // rdi
  Concurrency::task_options *v10; // rax
  __int64 v11; // rdx
  _QWORD *task__lambda_8b59e9fea287441c9f24b7cbbb7115d6; // rax
  _QWORD *v13; // rbx
  volatile signed __int32 *v14; // rdi
  Concurrency::task_options *v15; // rax
  __int64 v16; // rdx
  _QWORD *task__lambda_67376dacdcbc8defca871dffbe4ae28f; // rax
  _QWORD *v18; // rbx
  volatile signed __int32 *v19; // rdi
  Concurrency::task_options *v20; // rax
  const char *v21; // rdx
  volatile signed __int32 *v22; // rbx
  __int128 v24; // [rsp+20h] [rbp-E0h] BYREF
  _QWORD *v25; // [rsp+30h] [rbp-D0h]
  __int64 v26; // [rsp+38h] [rbp-C8h] BYREF
  volatile signed __int32 *v27; // [rsp+40h] [rbp-C0h]
  _BYTE v28[8]; // [rsp+48h] [rbp-B8h] BYREF
  volatile signed __int32 *v29; // [rsp+50h] [rbp-B0h]
  _BYTE v30[8]; // [rsp+58h] [rbp-A8h] BYREF
  volatile signed __int32 *v31; // [rsp+60h] [rbp-A0h]
  _BYTE v32[8]; // [rsp+68h] [rbp-98h] BYREF
  volatile signed __int32 *v33; // [rsp+70h] [rbp-90h]
  _BYTE v34[8]; // [rsp+78h] [rbp-88h] BYREF
  volatile signed __int32 *v35; // [rsp+80h] [rbp-80h]
  _BYTE v36[96]; // [rsp+88h] [rbp-78h] BYREF
  _BYTE v37[96]; // [rsp+E8h] [rbp-18h] BYREF
  _BYTE v38[96]; // [rsp+148h] [rbp+48h] BYREF
  _BYTE v39[96]; // [rsp+1A8h] [rbp+A8h] BYREF
  _BYTE v40[104]; // [rsp+208h] [rbp+108h] BYREF

  v24 = 0LL;
  v25 = 0LL;
  v0 = Concurrency::task_options::task_options((Concurrency::task_options *)v36);
  LOBYTE(v1) = 0;
  task__lambda_28234a5da7300f4b318342b252b5c4b8 = Concurrency::create_task__lambda_28234a5da7300f4b318342b252b5c4b8___(
                                                    v28,
                                                    v1,
                                                    v0);
  std::vector<Concurrency::task<void>>::_Emplace_reallocate<Concurrency::task<void>>(
    &v24,
    0LL,
    task__lambda_28234a5da7300f4b318342b252b5c4b8);
  v3 = v29;
  if ( v29 )
  {
    if ( _InterlockedExchangeAdd(v29 + 2, 0xFFFFFFFF) == 1 )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v3)(v3);
      if ( _InterlockedExchangeAdd(v3 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 8LL))(v3);
    }
  }
  v4 = Concurrency::task_options::task_options((Concurrency::task_options *)v37);
  LOBYTE(v5) = 0;
  task__lambda_05c8e75cd69bad7926271c4f6803d06d = (_QWORD *)Concurrency::create_task__lambda_05c8e75cd69bad7926271c4f6803d06d___(
                                                              v30,
                                                              v5,
                                                              v4);
  v7 = (_QWORD *)*((_QWORD *)&v24 + 1);
  if ( v25 == *((_QWORD **)&v24 + 1) )
  {
    std::vector<Concurrency::task<void>>::_Emplace_reallocate<Concurrency::task<void>>(
      &v24,
      *((_QWORD *)&v24 + 1),
      task__lambda_05c8e75cd69bad7926271c4f6803d06d);
    v8 = (_QWORD *)*((_QWORD *)&v24 + 1);
  }
  else
  {
    **((_QWORD **)&v24 + 1) = 0LL;
    v7[1] = 0LL;
    *v7 = *task__lambda_05c8e75cd69bad7926271c4f6803d06d;
    v7[1] = task__lambda_05c8e75cd69bad7926271c4f6803d06d[1];
    *task__lambda_05c8e75cd69bad7926271c4f6803d06d = 0LL;
    task__lambda_05c8e75cd69bad7926271c4f6803d06d[1] = 0LL;
    v8 = v7 + 2;
    *((_QWORD *)&v24 + 1) = v8;
  }
  v9 = v31;
  if ( v31 )
  {
    if ( _InterlockedExchangeAdd(v31 + 2, 0xFFFFFFFF) == 1 )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v9)(v9);
      if ( _InterlockedExchangeAdd(v9 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 8LL))(v9);
    }
    v8 = (_QWORD *)*((_QWORD *)&v24 + 1);
  }
  v10 = Concurrency::task_options::task_options((Concurrency::task_options *)v38);
  LOBYTE(v11) = 0;
  task__lambda_8b59e9fea287441c9f24b7cbbb7115d6 = (_QWORD *)Concurrency::create_task__lambda_8b59e9fea287441c9f24b7cbbb7115d6___(
                                                              v32,
                                                              v11,
                                                              v10);
  if ( v25 == v8 )
  {
    std::vector<Concurrency::task<void>>::_Emplace_reallocate<Concurrency::task<void>>(
      &v24,
      v8,
      task__lambda_8b59e9fea287441c9f24b7cbbb7115d6);
    v13 = (_QWORD *)*((_QWORD *)&v24 + 1);
  }
  else
  {
    *v8 = 0LL;
    v8[1] = 0LL;
    *v8 = *task__lambda_8b59e9fea287441c9f24b7cbbb7115d6;
    v8[1] = task__lambda_8b59e9fea287441c9f24b7cbbb7115d6[1];
    *task__lambda_8b59e9fea287441c9f24b7cbbb7115d6 = 0LL;
    task__lambda_8b59e9fea287441c9f24b7cbbb7115d6[1] = 0LL;
    v13 = v8 + 2;
    *((_QWORD *)&v24 + 1) = v13;
  }
  v14 = v33;
  if ( v33 )
  {
    if ( _InterlockedExchangeAdd(v33 + 2, 0xFFFFFFFF) == 1 )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v14)(v14);
      if ( _InterlockedExchangeAdd(v14 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v14 + 8LL))(v14);
    }
    v13 = (_QWORD *)*((_QWORD *)&v24 + 1);
  }
  v15 = Concurrency::task_options::task_options((Concurrency::task_options *)v39);
  LOBYTE(v16) = 0;
  task__lambda_67376dacdcbc8defca871dffbe4ae28f = (_QWORD *)Concurrency::create_task__lambda_67376dacdcbc8defca871dffbe4ae28f___(
                                                              v34,
                                                              v16,
                                                              v15);
  if ( v25 == v13 )
  {
    std::vector<Concurrency::task<void>>::_Emplace_reallocate<Concurrency::task<void>>(
      &v24,
      v13,
      task__lambda_67376dacdcbc8defca871dffbe4ae28f);
    v18 = (_QWORD *)*((_QWORD *)&v24 + 1);
  }
  else
  {
    *v13 = 0LL;
    v13[1] = 0LL;
    *v13 = *task__lambda_67376dacdcbc8defca871dffbe4ae28f;
    v13[1] = task__lambda_67376dacdcbc8defca871dffbe4ae28f[1];
    *task__lambda_67376dacdcbc8defca871dffbe4ae28f = 0LL;
    task__lambda_67376dacdcbc8defca871dffbe4ae28f[1] = 0LL;
    v18 = v13 + 2;
    *((_QWORD *)&v24 + 1) = v18;
  }
  v19 = v35;
  if ( v35 )
  {
    if ( _InterlockedExchangeAdd(v35 + 2, 0xFFFFFFFF) == 1 )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v19)(v19);
      if ( _InterlockedExchangeAdd(v19 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v19 + 8LL))(v19);
    }
    v18 = (_QWORD *)*((_QWORD *)&v24 + 1);
  }
  v20 = Concurrency::task_options::task_options((Concurrency::task_options *)v40);
  Concurrency::details::_WhenAllImpl<void,std::_Vector_iterator<std::_Vector_val<std::_Simple_types<Concurrency::task<void>>>>>::_Perform(
    &v26,
    v20,
    v24,
    v18);
  Concurrency::task_options::~task_options((Concurrency::task_options *)v40);
  if ( !v26 )
    Concurrency::details::_DefaultTaskHelper::_NoCallOnDefaultTask_ErrorImpl(0LL, v21);
  Concurrency::details::_Task_impl_base::_Wait(v26);
  v22 = v27;
  if ( v27 )
  {
    if ( !_InterlockedDecrement(v27 + 2) )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v22)(v22);
      if ( !_InterlockedDecrement(v22 + 3) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v22 + 8LL))(v22);
    }
  }
  std::vector<std::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>>::~vector<std::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>>(&v24);
  return 0LL;
}
