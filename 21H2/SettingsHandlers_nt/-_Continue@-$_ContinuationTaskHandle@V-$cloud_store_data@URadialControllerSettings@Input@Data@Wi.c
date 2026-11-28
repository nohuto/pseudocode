/*
 * XREFs of ?_Continue@?$_ContinuationTaskHandle@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@XV?$function@$$A6AXV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@Z@std@@U?$integral_constant@_N$0A@@4@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@Concurrency@@QEBAXU?$integral_constant@_N$0A@@std@@U_TypeSelectorNoAsync@details@3@@Z @ 0x18019C8EC
 * Callers:
 *     ?invoke@?$_PPLTaskHandle@EU?$_ContinuationTaskHandle@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@XV?$function@$$A6AXV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@Z@std@@U?$integral_constant@_N$0A@@4@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@Concurrency@@U_ContinuationTaskHandleBase@details@3@@details@Concurrency@@UEBAXXZ @ 0x18019C200 (-invoke@-$_PPLTaskHandle@EU-$_ContinuationTaskHandle@V-$cloud_store_data@URadialCon_ea_18019C200.c)
 * Callees:
 *     ?_FinalizeAndRunContinuations@?$_Task_impl@E@details@Concurrency@@QEAAXE@Z @ 0x18004B354 (-_FinalizeAndRunContinuations@-$_Task_impl@E@details@Concurrency@@QEAAXE@Z.c)
 *     ??1?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@QEAA@XZ @ 0x180195B6C (--1-$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@QEAA@XZ.c)
 *     ??0?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@QEAA@AEBV01@@Z @ 0x18019BBBC (--0-$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@QEAA@AEBV01@@Z.c)
 *     ??0?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@QEAA@$$QEAV01@@Z @ 0x18019F6DC (--0-$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@QEAA@$$QEAV01@@Z.c)
 *     __security_check_cookie @ 0x1802271A0 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x180227EB0 (--2@YAPEAX_K@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=12
void __fastcall Concurrency::task<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>>::_ContinuationTaskHandle<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>,void,std::function<void (wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>)>,std::integral_constant<bool,0>,Concurrency::details::_TypeSelectorNoAsync>::_Continue(
        __int64 a1)
{
  __int64 (__fastcall ***v2)(_QWORD, _BYTE *); // r8
  _BYTE *v3; // rcx
  char *v4; // rdi
  _BYTE *v5; // rcx
  _BYTE *v6; // rdx
  _BYTE *v7; // rdx
  Concurrency::details::_TaskEventLogger *v8; // rbx
  char v9; // si
  __int64 v10; // rdx
  __int64 v11; // [rsp+30h] [rbp-D8h]
  _BYTE v12[56]; // [rsp+48h] [rbp-C0h] BYREF
  _BYTE *v13; // [rsp+80h] [rbp-88h]
  _BYTE v14[56]; // [rsp+88h] [rbp-80h] BYREF
  _BYTE *v15; // [rsp+C0h] [rbp-48h]
  _BYTE v16[152]; // [rsp+C8h] [rbp-40h] BYREF
  _BYTE v17[152]; // [rsp+160h] [rbp+58h] BYREF
  char v18; // [rsp+1F8h] [rbp+F0h] BYREF
  char *v19; // [rsp+230h] [rbp+128h]

  wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>::cloud_store_data<Windows::Data::Input::RadialControllerSettings>(
    (__int64)v16,
    *(_QWORD *)(a1 + 56) + 368LL);
  v15 = 0LL;
  v2 = *(__int64 (__fastcall ****)(_QWORD, _BYTE *))(a1 + 128);
  v3 = 0LL;
  if ( v2 )
  {
    v3 = (_BYTE *)(**v2)(*(_QWORD *)(a1 + 128), v14);
    v15 = v3;
  }
  v13 = 0LL;
  if ( v3 )
    v13 = (_BYTE *)(**(__int64 (__fastcall ***)(_BYTE *, _BYTE *))v3)(v3, v12);
  v19 = 0LL;
  v4 = (char *)operator new(0x48uLL);
  *(_QWORD *)v4 = off_18026D700;
  *((_QWORD *)v4 + 8) = 0LL;
  v5 = v13;
  if ( v13 )
  {
    *((_QWORD *)v4 + 8) = (**(__int64 (__fastcall ***)(_BYTE *, _QWORD *))v13)(v13, (_QWORD *)v4 + 1);
    v5 = v13;
  }
  v19 = v4;
  if ( v5 )
  {
    v6 = v12;
    LOBYTE(v6) = v5 != v12;
    (*(void (__fastcall **)(_BYTE *, _BYTE *))(*(_QWORD *)v5 + 32LL))(v5, v6);
    v13 = 0LL;
  }
  if ( v15 )
  {
    v7 = v14;
    LOBYTE(v7) = v15 != v14;
    (*(void (__fastcall **)(_BYTE *, _BYTE *))(*(_QWORD *)v15 + 32LL))(v15, v7);
    v15 = 0LL;
  }
  v8 = (Concurrency::details::_TaskEventLogger *)(*(_QWORD *)(a1 + 40) + 352LL);
  Concurrency::details::_TaskEventLogger::_LogWorkItemStarted(v8);
  v11 = wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>::cloud_store_data<Windows::Data::Input::RadialControllerSettings>(
          v17,
          v16);
  v9 = (*(__int64 (__fastcall **)(char *, __int64))(*(_QWORD *)v4 + 16LL))(v4, v11);
  wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>::~cloud_store_data<Windows::Data::Input::RadialControllerSettings>(v11);
  Concurrency::details::_TaskEventLogger::_LogWorkItemCompleted(v8);
  Concurrency::details::_Task_impl<unsigned char>::_FinalizeAndRunContinuations(
    *(Concurrency::details::_Task_impl_base **)(a1 + 40),
    v9);
  LOBYTE(v10) = v4 != &v18;
  (*(void (__fastcall **)(char *, __int64))(*(_QWORD *)v4 + 32LL))(v4, v10);
  wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>::~cloud_store_data<Windows::Data::Input::RadialControllerSettings>((__int64)v16);
}
