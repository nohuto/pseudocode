/*
 * XREFs of ?DeleteUserDictionary@@YAJXZ @ 0x1800ECD0C
 * Callers:
 *     ?Invoke@CSpeechPersonalizationSetting@SpeechPrivacy@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x1800BC8A0 (-Invoke@CSpeechPersonalizationSetting@SpeechPrivacy@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 *     ?SetValue@CInkTypePersonalizationSetting@SpeechPrivacy@SystemSettings@@UEAAJ_N@Z @ 0x1800BCD10 (-SetValue@CInkTypePersonalizationSetting@SpeechPrivacy@SystemSettings@@UEAAJ_N@Z.c)
 * Callees:
 *     ?ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x180046410 (-ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGG.c)
 *     ?_NoCallOnDefaultTask_ErrorImpl@_DefaultTaskHelper@details@Concurrency@@SAXXZ @ 0x1800471FC (-_NoCallOnDefaultTask_ErrorImpl@_DefaultTaskHelper@details@Concurrency@@SAXXZ.c)
 *     ??0task_options@Concurrency@@QEAA@XZ @ 0x18004751C (--0task_options@Concurrency@@QEAA@XZ.c)
 *     ??1task_options@Concurrency@@QEAA@XZ @ 0x180048778 (--1task_options@Concurrency@@QEAA@XZ.c)
 *     ?_Wait@_Task_impl_base@details@Concurrency@@QEAA?AW4task_group_status@3@XZ @ 0x1800E7EB0 (-_Wait@_Task_impl_base@details@Concurrency@@QEAA-AW4task_group_status@3@XZ.c)
 *     ??1?$vector@V?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@V?$allocator@V?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@@2@@std@@QEAA@XZ @ 0x1800E85D8 (--1-$vector@V-$shared_ptr@U-$_Task_impl@E@details@Concurrency@@@std@@V-$allocator@V-$shared_ptr@.c)
 *     ??$_Emplace_reallocate@V?$task@X@Concurrency@@@?$vector@V?$task@X@Concurrency@@V?$allocator@V?$task@X@Concurrency@@@std@@@std@@QEAAPEAV?$task@X@Concurrency@@QEAV23@$$QEAV23@@Z @ 0x1800E907C (--$_Emplace_reallocate@V-$task@X@Concurrency@@@-$vector@V-$task@X@Concurrency@@V-$allocator@V-$t.c)
 *     ?_Perform@?$_WhenAllImpl@XV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$task@X@Concurrency@@@std@@@std@@@std@@@details@Concurrency@@SA?AV?$task@X@3@AEBVtask_options@3@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$task@X@Concurrency@@@std@@@std@@@std@@1@Z @ 0x1800E9620 (-_Perform@-$_WhenAllImpl@XV-$_Vector_iterator@V-$_Vector_val@U-$_Simple_types@V-$task@X@Concurre.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_Fluency@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x1800ED58C (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_Fluency@@@details@wil@@A.c)
 *     Concurrency::create_task__lambda_a8664e70974eb7ec4c11e8ca1cda8c3e___ @ 0x1800ED6D0 (Concurrency--create_task__lambda_a8664e70974eb7ec4c11e8ca1cda8c3e___.c)
 *     Concurrency::create_task__lambda_b9c05e71b9388a44223d0384fc7f3fe7___ @ 0x1800ED750 (Concurrency--create_task__lambda_b9c05e71b9388a44223d0384fc7f3fe7___.c)
 *     Concurrency::create_task__lambda_91a0b82df6779c4125b92fdfa74fdac6___ @ 0x1800ED7D0 (Concurrency--create_task__lambda_91a0b82df6779c4125b92fdfa74fdac6___.c)
 *     Concurrency::create_task__lambda_f1dbb7c63f6728a471796883cb1863c2___ @ 0x1800ED850 (Concurrency--create_task__lambda_f1dbb7c63f6728a471796883cb1863c2___.c)
 *     ?CheckFluencyEngineInstalled@@YAHXZ @ 0x18020F080 (-CheckFluencyEngineInstalled@@YAHXZ.c)
 *     _guard_dispatch_icall_nop @ 0x18022A7D0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=8
__int64 DeleteUserDictionary(void)
{
  Concurrency::task_options *v0; // rax
  __int64 v1; // rdx
  _QWORD *task__lambda_a8664e70974eb7ec4c11e8ca1cda8c3e; // rax
  volatile signed __int32 *v3; // rbx
  unsigned int v4; // r8d
  Concurrency::task_options *v5; // rax
  __int64 v6; // rdx
  _QWORD *task__lambda_b9c05e71b9388a44223d0384fc7f3fe7; // rax
  _QWORD *v8; // rbx
  _QWORD *v9; // rbx
  volatile signed __int32 *v10; // rdi
  Concurrency::task_options *v11; // rax
  __int64 v12; // rdx
  _QWORD *task__lambda_91a0b82df6779c4125b92fdfa74fdac6; // rax
  _QWORD *v14; // rbx
  volatile signed __int32 *v15; // rdi
  Concurrency::task_options *v16; // rax
  __int64 v17; // rdx
  _QWORD *task__lambda_f1dbb7c63f6728a471796883cb1863c2; // rax
  __int64 v19; // rbx
  volatile signed __int32 *v20; // rdi
  Concurrency::task_options *v21; // rax
  const char *v22; // rdx
  volatile signed __int32 *v23; // rbx
  __int128 v25; // [rsp+40h] [rbp-C0h] BYREF
  _QWORD *v26; // [rsp+50h] [rbp-B0h]
  __int64 v27; // [rsp+58h] [rbp-A8h] BYREF
  volatile signed __int32 *v28; // [rsp+60h] [rbp-A0h]
  _BYTE v29[8]; // [rsp+68h] [rbp-98h] BYREF
  volatile signed __int32 *v30; // [rsp+70h] [rbp-90h]
  _BYTE v31[8]; // [rsp+78h] [rbp-88h] BYREF
  volatile signed __int32 *v32; // [rsp+80h] [rbp-80h]
  _BYTE v33[8]; // [rsp+88h] [rbp-78h] BYREF
  volatile signed __int32 *v34; // [rsp+90h] [rbp-70h]
  _BYTE v35[8]; // [rsp+98h] [rbp-68h] BYREF
  volatile signed __int32 *v36; // [rsp+A0h] [rbp-60h]
  _BYTE v37[96]; // [rsp+A8h] [rbp-58h] BYREF
  _BYTE v38[96]; // [rsp+108h] [rbp+8h] BYREF
  _BYTE v39[96]; // [rsp+168h] [rbp+68h] BYREF
  _BYTE v40[96]; // [rsp+1C8h] [rbp+C8h] BYREF
  _BYTE v41[136]; // [rsp+228h] [rbp+128h] BYREF
  int v42; // [rsp+2C0h] [rbp+1C0h] BYREF
  char v43; // [rsp+2C4h] [rbp+1C4h]
  __int64 v44; // [rsp+2C8h] [rbp+1C8h]
  char v45; // [rsp+2D0h] [rbp+1D0h] BYREF

  v25 = 0LL;
  v26 = 0LL;
  v0 = Concurrency::task_options::task_options((Concurrency::task_options *)v37);
  LOBYTE(v1) = 0;
  task__lambda_a8664e70974eb7ec4c11e8ca1cda8c3e = (_QWORD *)Concurrency::create_task__lambda_a8664e70974eb7ec4c11e8ca1cda8c3e___(
                                                              v29,
                                                              v1,
                                                              v0);
  std::vector<Concurrency::task<void>>::_Emplace_reallocate<Concurrency::task<void>>(
    &v25,
    0LL,
    task__lambda_a8664e70974eb7ec4c11e8ca1cda8c3e);
  v3 = v30;
  if ( v30 )
  {
    if ( !_InterlockedDecrement(v30 + 2) )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v3)(v3);
      if ( !_InterlockedDecrement(v3 + 3) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 8LL))(v3);
    }
  }
  v4 = `wil::Feature<__WilFeatureTraits_Feature_Fluency>::GetImpl'::`2'::impl;
  if ( (`wil::Feature<__WilFeatureTraits_Feature_Fluency>::GetImpl'::`2'::impl & 4) == 0 )
  {
    v44 = *(_QWORD *)wil::details::FeatureImpl<__WilFeatureTraits_Feature_Fluency>::GetCachedFeatureEnabledState(
                       &`wil::Feature<__WilFeatureTraits_Feature_Fluency>::GetImpl'::`2'::impl,
                       &v45);
    v4 = v44;
  }
  v42 = 0;
  v43 = 3;
  wil::details::ReportUsageToService(
    (__int64)&unk_1803512C8,
    0xD00B58u,
    (v4 >> 10) & 1,
    (v4 >> 11) & 1,
    (__int64)&v42,
    1u,
    3);
  if ( !(unsigned int)CheckFluencyEngineInstalled() )
    goto LABEL_15;
  v5 = Concurrency::task_options::task_options((Concurrency::task_options *)v38);
  LOBYTE(v6) = 0;
  task__lambda_b9c05e71b9388a44223d0384fc7f3fe7 = (_QWORD *)Concurrency::create_task__lambda_b9c05e71b9388a44223d0384fc7f3fe7___(
                                                              v31,
                                                              v6,
                                                              v5);
  v8 = (_QWORD *)*((_QWORD *)&v25 + 1);
  if ( v26 == *((_QWORD **)&v25 + 1) )
  {
    std::vector<Concurrency::task<void>>::_Emplace_reallocate<Concurrency::task<void>>(
      &v25,
      *((_QWORD **)&v25 + 1),
      task__lambda_b9c05e71b9388a44223d0384fc7f3fe7);
    v9 = (_QWORD *)*((_QWORD *)&v25 + 1);
  }
  else
  {
    **((_QWORD **)&v25 + 1) = 0LL;
    v8[1] = 0LL;
    *v8 = *task__lambda_b9c05e71b9388a44223d0384fc7f3fe7;
    v8[1] = task__lambda_b9c05e71b9388a44223d0384fc7f3fe7[1];
    *task__lambda_b9c05e71b9388a44223d0384fc7f3fe7 = 0LL;
    task__lambda_b9c05e71b9388a44223d0384fc7f3fe7[1] = 0LL;
    v9 = v8 + 2;
    *((_QWORD *)&v25 + 1) = v9;
  }
  v10 = v32;
  if ( v32 )
  {
    if ( _InterlockedExchangeAdd(v32 + 2, 0xFFFFFFFF) == 1 )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v10)(v10);
      if ( _InterlockedExchangeAdd(v10 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 8LL))(v10);
    }
LABEL_15:
    v9 = (_QWORD *)*((_QWORD *)&v25 + 1);
  }
  v11 = Concurrency::task_options::task_options((Concurrency::task_options *)v39);
  LOBYTE(v12) = 0;
  task__lambda_91a0b82df6779c4125b92fdfa74fdac6 = (_QWORD *)Concurrency::create_task__lambda_91a0b82df6779c4125b92fdfa74fdac6___(
                                                              v33,
                                                              v12,
                                                              v11);
  if ( v26 == v9 )
  {
    std::vector<Concurrency::task<void>>::_Emplace_reallocate<Concurrency::task<void>>(
      &v25,
      v9,
      task__lambda_91a0b82df6779c4125b92fdfa74fdac6);
    v14 = (_QWORD *)*((_QWORD *)&v25 + 1);
  }
  else
  {
    *v9 = 0LL;
    v9[1] = 0LL;
    *v9 = *task__lambda_91a0b82df6779c4125b92fdfa74fdac6;
    v9[1] = task__lambda_91a0b82df6779c4125b92fdfa74fdac6[1];
    *task__lambda_91a0b82df6779c4125b92fdfa74fdac6 = 0LL;
    task__lambda_91a0b82df6779c4125b92fdfa74fdac6[1] = 0LL;
    v14 = v9 + 2;
    *((_QWORD *)&v25 + 1) = v14;
  }
  v15 = v34;
  if ( v34 )
  {
    if ( _InterlockedExchangeAdd(v34 + 2, 0xFFFFFFFF) == 1 )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v15)(v15);
      if ( _InterlockedExchangeAdd(v15 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v15 + 8LL))(v15);
    }
    v14 = (_QWORD *)*((_QWORD *)&v25 + 1);
  }
  v16 = Concurrency::task_options::task_options((Concurrency::task_options *)v40);
  LOBYTE(v17) = 0;
  task__lambda_f1dbb7c63f6728a471796883cb1863c2 = (_QWORD *)Concurrency::create_task__lambda_f1dbb7c63f6728a471796883cb1863c2___(
                                                              v35,
                                                              v17,
                                                              v16);
  if ( v26 == v14 )
  {
    std::vector<Concurrency::task<void>>::_Emplace_reallocate<Concurrency::task<void>>(
      &v25,
      v14,
      task__lambda_f1dbb7c63f6728a471796883cb1863c2);
    v19 = *((_QWORD *)&v25 + 1);
  }
  else
  {
    *v14 = 0LL;
    v14[1] = 0LL;
    *v14 = *task__lambda_f1dbb7c63f6728a471796883cb1863c2;
    v14[1] = task__lambda_f1dbb7c63f6728a471796883cb1863c2[1];
    *task__lambda_f1dbb7c63f6728a471796883cb1863c2 = 0LL;
    task__lambda_f1dbb7c63f6728a471796883cb1863c2[1] = 0LL;
    v19 = (__int64)(v14 + 2);
    *((_QWORD *)&v25 + 1) = v19;
  }
  v20 = v36;
  if ( v36 )
  {
    if ( _InterlockedExchangeAdd(v36 + 2, 0xFFFFFFFF) == 1 )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v20)(v20);
      if ( _InterlockedExchangeAdd(v20 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v20 + 8LL))(v20);
    }
    v19 = *((_QWORD *)&v25 + 1);
  }
  v21 = Concurrency::task_options::task_options((Concurrency::task_options *)v41);
  Concurrency::details::_WhenAllImpl<void,std::_Vector_iterator<std::_Vector_val<std::_Simple_types<Concurrency::task<void>>>>>::_Perform(
    (__int64)&v27,
    (__int64)v21,
    v25,
    v19);
  Concurrency::task_options::~task_options((Concurrency::task_options *)v41);
  if ( !v27 )
    Concurrency::details::_DefaultTaskHelper::_NoCallOnDefaultTask_ErrorImpl(0LL, v22);
  Concurrency::details::_Task_impl_base::_Wait(v27);
  v23 = v28;
  if ( v28 )
  {
    if ( _InterlockedExchangeAdd(v28 + 2, 0xFFFFFFFF) == 1 )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v23)(v23);
      if ( _InterlockedExchangeAdd(v23 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v23 + 8LL))(v23);
    }
  }
  std::vector<std::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>>::~vector<std::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>>((__int64)&v25);
  return 0LL;
}
