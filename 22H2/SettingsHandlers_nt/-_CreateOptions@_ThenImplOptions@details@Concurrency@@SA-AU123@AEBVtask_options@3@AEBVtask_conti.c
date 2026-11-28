/*
 * XREFs of ?_CreateOptions@_ThenImplOptions@details@Concurrency@@SA?AU123@AEBVtask_options@3@AEBVtask_continuation_context@3@AEBUscheduler_ptr@3@@Z @ 0x180047678
 * Callers:
 *     Concurrency::task_wil::cloud_store_data_Windows::Data::BlueLightReduction::Settings___::then__lambda_0531efdc8ca071d0d5beafe189ce00f5___ @ 0x18004BB58 (Concurrency--task_wil--cloud_store_data_Windows--Data--BlueLightReduction--Settings___--then__la.c)
 *     Concurrency::task_wil::cloud_store_data_Windows::Data::BlueLightReduction::BlueLightReductionState___::then__lambda_9b21203168d55265e30ff746d8e6fbb9___ @ 0x18004BE88 (Concurrency--task_wil--cloud_store_data_Windows--Data--BlueLightReduction--BlueLightReductionSta.c)
 *     Concurrency::task_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettings___::then__lambda_eee2c6c77ed3ba2891a71106d787637e___ @ 0x1801985E0 (Concurrency--task_wil--cloud_store_data_Windows--Data--Input--RadialControllerSettings___--then_.c)
 *     Concurrency::task_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache___::then__lambda_0c6c34b0b714905d7e39aa6fc61b6fac___ @ 0x180198AA4 (Concurrency--task_wil--cloud_store_data_Windows--Data--Input--RadialControllerSettingsCache___--.c)
 * Callees:
 *     ??1_TaskCreationCallstack@details@Concurrency@@QEAA@XZ @ 0x180047268 (--1_TaskCreationCallstack@details@Concurrency@@QEAA@XZ.c)
 *     ??0_TaskCreationCallstack@details@Concurrency@@QEAA@AEBV012@@Z @ 0x18004746C (--0_TaskCreationCallstack@details@Concurrency@@QEAA@AEBV012@@Z.c)
 *     ??0_ThenImplOptions@details@Concurrency@@QEAA@PEAV_CancellationTokenState@12@PEBVtask_continuation_context@2@Uscheduler_ptr@2@V_TaskCreationCallstack@12@W4_TaskInliningMode@12@@Z @ 0x1800475A4 (--0_ThenImplOptions@details@Concurrency@@QEAA@PEAV_CancellationTokenState@12@PEBVtask_continuati.c)
 *     _guard_dispatch_icall_nop @ 0x18022A7D0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall Concurrency::details::_ThenImplOptions::_CreateOptions(
        __int64 a1,
        __int64 *a2,
        __int64 a3,
        __int64 *a4)
{
  char v8; // di
  __int64 v9; // rax
  __int64 v10; // r14
  volatile signed __int32 *v11; // rcx
  __int64 *v12; // r8
  char v13; // di
  __int64 v14; // rcx
  __int64 v15; // rdx
  __int64 v16; // rbx
  volatile signed __int32 *v17; // rbx
  int v18; // ebx
  Concurrency::details::_TaskCreationCallstack *v19; // rcx
  __int64 v20; // rax
  char v21; // di
  Concurrency::details::_TaskCreationCallstack *v22; // rax
  __int128 v24; // [rsp+30h] [rbp-D0h]
  __int64 v25; // [rsp+40h] [rbp-C0h]
  __int64 v26; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v27; // [rsp+50h] [rbp-B0h]
  __int64 v28; // [rsp+58h] [rbp-A8h]
  __int64 v29; // [rsp+60h] [rbp-A0h] BYREF
  volatile signed __int32 *v30; // [rsp+68h] [rbp-98h]
  __int64 v31; // [rsp+70h] [rbp-90h]
  int v32; // [rsp+78h] [rbp-88h]
  __int128 v33; // [rsp+80h] [rbp-80h] BYREF
  __int64 v34; // [rsp+90h] [rbp-70h]
  char v35[8]; // [rsp+98h] [rbp-68h] BYREF
  char v36; // [rsp+A0h] [rbp-60h]
  _QWORD v37[4]; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v38; // [rsp+C8h] [rbp-38h] BYREF
  __int128 v39; // [rsp+D0h] [rbp-30h]
  __int64 v40; // [rsp+E0h] [rbp-20h]
  char v41; // [rsp+E8h] [rbp-18h]
  _BYTE v42[32]; // [rsp+F0h] [rbp-10h] BYREF
  _BYTE v43[32]; // [rsp+110h] [rbp+10h] BYREF
  char v44[32]; // [rsp+130h] [rbp+30h] BYREF
  __int64 v45; // [rsp+188h] [rbp+88h]

  v8 = 0;
  v32 = 0;
  if ( *((_BYTE *)a2 + 88) )
  {
    v9 = a2[3];
    if ( v9 )
      _InterlockedIncrement((volatile signed __int32 *)(v9 + 8));
    v45 = v9;
    v8 = 1;
    v10 = v9;
    if ( !v9 )
      v10 = 2LL;
  }
  else
  {
    v10 = 0LL;
    v9 = v45;
  }
  if ( (v8 & 1) != 0 )
  {
    v8 &= ~1u;
    if ( v9 )
    {
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v9 + 8), 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v45 + 8LL))(v45, 2LL);
    }
  }
  if ( *((_BYTE *)a2 + 89) )
  {
    v11 = (volatile signed __int32 *)a2[1];
    if ( v11 )
    {
      _InterlockedIncrement(v11 + 2);
      v11 = (volatile signed __int32 *)a2[1];
    }
    v29 = *a2;
    v30 = v11;
    v31 = a2[2];
    v12 = &v29;
    v13 = v8 | 2;
    v14 = v27;
  }
  else
  {
    v14 = a4[1];
    if ( v14 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v14 + 8));
      v14 = a4[1];
    }
    v26 = *a4;
    v27 = v14;
    v28 = a4[2];
    v12 = &v26;
    v13 = v8 | 4;
  }
  v15 = v12[1];
  if ( v15 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v15 + 8));
    v14 = v27;
  }
  *(_QWORD *)&v24 = *v12;
  *((_QWORD *)&v24 + 1) = v15;
  v25 = v12[2];
  if ( (v13 & 4) != 0 )
  {
    v13 &= ~4u;
    if ( v14 )
    {
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v14 + 8), 0xFFFFFFFF) == 1 )
      {
        v16 = v27;
        (**(void (__fastcall ***)(__int64))v27)(v27);
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v16 + 12), 0xFFFFFFFF) == 1 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v27 + 8LL))(v27);
      }
    }
  }
  if ( (v13 & 2) != 0 )
  {
    v13 &= ~2u;
    if ( v30 )
    {
      if ( _InterlockedExchangeAdd(v30 + 2, 0xFFFFFFFF) == 1 )
      {
        v17 = v30;
        (**(void (__fastcall ***)(volatile signed __int32 *))v30)(v30);
        if ( _InterlockedExchangeAdd(v17 + 3, 0xFFFFFFFF) == 1 )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v30 + 8LL))(v30);
      }
    }
  }
  Concurrency::details::_ContextCallback::_Assign((Concurrency::details::_ContextCallback *)v35, (void *)a2[4]);
  v36 = *((_BYTE *)a2 + 40);
  v18 = -(v36 != 0);
  Concurrency::details::_ContextCallback::_Reset((Concurrency::details::_ContextCallback *)v35);
  v41 = *((_BYTE *)a2 + 48);
  Concurrency::details::_TaskCreationCallstack::_TaskCreationCallstack(
    (Concurrency::details::_TaskCreationCallstack *)v42,
    (const struct Concurrency::details::_TaskCreationCallstack *)(a2 + 7));
  if ( v41 )
  {
    v19 = Concurrency::details::_TaskCreationCallstack::_TaskCreationCallstack(
            (Concurrency::details::_TaskCreationCallstack *)v43,
            (const struct Concurrency::details::_TaskCreationCallstack *)v42);
    v20 = *(_QWORD *)v19;
    v21 = v13 | 0x48;
  }
  else
  {
    v39 = 0LL;
    v40 = 0LL;
    v38 = 0LL;
    v19 = (Concurrency::details::_TaskCreationCallstack *)&v38;
    v20 = 0LL;
    v21 = v13 | 0x50;
  }
  v37[0] = v20;
  v37[1] = *((_QWORD *)v19 + 1);
  v37[2] = *((_QWORD *)v19 + 2);
  v37[3] = *((_QWORD *)v19 + 3);
  *((_QWORD *)v19 + 1) = 0LL;
  *((_QWORD *)v19 + 2) = 0LL;
  *((_QWORD *)v19 + 3) = 0LL;
  if ( (v21 & 0x10) != 0 )
  {
    v21 &= ~0x10u;
    Concurrency::details::_TaskCreationCallstack::~_TaskCreationCallstack((Concurrency::details::_TaskCreationCallstack *)&v38);
  }
  if ( (v21 & 8) != 0 )
    Concurrency::details::_TaskCreationCallstack::~_TaskCreationCallstack((Concurrency::details::_TaskCreationCallstack *)v43);
  v22 = Concurrency::details::_TaskCreationCallstack::_TaskCreationCallstack(
          (Concurrency::details::_TaskCreationCallstack *)v44,
          (const struct Concurrency::details::_TaskCreationCallstack *)v37);
  v33 = 0LL;
  if ( *((_QWORD *)&v24 + 1) )
    _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)&v24 + 1) + 8LL));
  v33 = v24;
  v34 = v25;
  Concurrency::details::_ThenImplOptions::_ThenImplOptions(a1, v10, a3, &v33, v22, v18);
  Concurrency::details::_TaskCreationCallstack::~_TaskCreationCallstack((Concurrency::details::_TaskCreationCallstack *)v37);
  Concurrency::details::_TaskCreationCallstack::~_TaskCreationCallstack((Concurrency::details::_TaskCreationCallstack *)v42);
  if ( *((_QWORD *)&v24 + 1) )
  {
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(*((_QWORD *)&v24 + 1) + 8LL), 0xFFFFFFFF) == 1 )
    {
      (***((void (__fastcall ****)(_QWORD))&v24 + 1))(*((_QWORD *)&v24 + 1));
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(*((_QWORD *)&v24 + 1) + 12LL), 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(_QWORD))(**((_QWORD **)&v24 + 1) + 8LL))(*((_QWORD *)&v24 + 1));
    }
  }
  return a1;
}
