/*
 * XREFs of ?BeginCdsLoadAsyncEvents@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@AEAAJXZ @ 0x180196538
 * Callers:
 *     ?OnSingletonInit@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@MEAAJXZ @ 0x180196270 (-OnSingletonInit@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@MEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EFBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$load_async@URadialControllerSettings@Input@Data@Windows@@@cloud_store@wil@@QEAA?AV?$task@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@Concurrency@@W4cloud_store_load_options@1@PEBD@Z @ 0x18019920C (--$load_async@URadialControllerSettings@Input@Data@Windows@@@cloud_store@wil@@QEAA-AV-$task@V-$c.c)
 *     Concurrency::task_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettings___::then__lambda_eee2c6c77ed3ba2891a71106d787637e___ @ 0x1801993C0 (Concurrency--task_wil--cloud_store_data_Windows--Data--Input--RadialControllerSettings___--then_.c)
 *     ??$load_async@URadialControllerSettingsCache@Input@Data@Windows@@@cloud_store@wil@@QEAA?AV?$task@V?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@Concurrency@@W4cloud_store_load_options@1@PEBD@Z @ 0x1801996D0 (--$load_async@URadialControllerSettingsCache@Input@Data@Windows@@@cloud_store@wil@@QEAA-AV-$task.c)
 *     Concurrency::task_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache___::then__lambda_0c6c34b0b714905d7e39aa6fc61b6fac___ @ 0x180199884 (Concurrency--task_wil--cloud_store_data_Windows--Data--Input--RadialControllerSettingsCache___--.c)
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::RadialControllerSettings::RadialControllerSingleton::BeginCdsLoadAsyncEvents(
        SystemSettings::RadialControllerSettings::RadialControllerSingleton *this)
{
  __int64 v2; // rdx
  char *v4; // rsi
  __int64 v5; // rax
  volatile signed __int32 *v6; // rbx
  volatile signed __int32 *v7; // rbx
  __int64 v8; // rax
  volatile signed __int32 *v9; // rbx
  volatile signed __int32 *v10; // rbx
  _BYTE v11[8]; // [rsp+20h] [rbp-40h] BYREF
  volatile signed __int32 *v12; // [rsp+28h] [rbp-38h]
  _BYTE v13[8]; // [rsp+30h] [rbp-30h] BYREF
  volatile signed __int32 *v14; // [rsp+38h] [rbp-28h]
  _BYTE v15[8]; // [rsp+40h] [rbp-20h] BYREF
  volatile signed __int32 *v16; // [rsp+48h] [rbp-18h]
  _BYTE v17[8]; // [rsp+50h] [rbp-10h] BYREF
  volatile signed __int32 *v18; // [rsp+58h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]
  SystemSettings::RadialControllerSettings::RadialControllerSingleton *v20; // [rsp+80h] [rbp+20h] BYREF
  SystemSettings::RadialControllerSettings::RadialControllerSingleton *v21; // [rsp+88h] [rbp+28h] BYREF

  if ( ((*((_QWORD *)this + 21) + 1LL) & 0xFFFFFFFFFFFFFFFEuLL) == 0 )
  {
    v2 = 174LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v2,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersingleton.cpp",
      (const char *)0x80070006LL);
    return 2147942406LL;
  }
  if ( ((*((_QWORD *)this + 22) + 1LL) & 0xFFFFFFFFFFFFFFFEuLL) == 0 )
  {
    v2 = 175LL;
    goto LABEL_3;
  }
  v4 = (char *)this + 384;
  v5 = wil::cloud_store::load_async<Windows::Data::Input::RadialControllerSettings>((char *)this + 384, v13);
  v20 = this;
  Concurrency::task_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettings___::then__lambda_eee2c6c77ed3ba2891a71106d787637e___(
    v5,
    v11,
    &v20);
  v6 = v12;
  if ( v12 )
  {
    if ( !_InterlockedDecrement(v12 + 2) )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v6)(v6);
      if ( !_InterlockedDecrement(v6 + 3) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 8LL))(v6);
    }
  }
  v7 = v14;
  if ( v14 )
  {
    if ( !_InterlockedDecrement(v14 + 2) )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v7)(v7);
      if ( !_InterlockedDecrement(v7 + 3) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 8LL))(v7);
    }
  }
  v8 = wil::cloud_store::load_async<Windows::Data::Input::RadialControllerSettingsCache>(v4, v17);
  v21 = this;
  Concurrency::task_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache___::then__lambda_0c6c34b0b714905d7e39aa6fc61b6fac___(
    v8,
    v15,
    &v21);
  v9 = v16;
  if ( v16 )
  {
    if ( _InterlockedExchangeAdd(v16 + 2, 0xFFFFFFFF) == 1 )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v9)(v9);
      if ( _InterlockedExchangeAdd(v9 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 8LL))(v9);
    }
  }
  v10 = v18;
  if ( v18 && _InterlockedExchangeAdd(v18 + 2, 0xFFFFFFFF) == 1 )
  {
    (**(void (__fastcall ***)(volatile signed __int32 *))v10)(v10);
    if ( _InterlockedExchangeAdd(v10 + 3, 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 8LL))(v10);
  }
  return 0LL;
}
