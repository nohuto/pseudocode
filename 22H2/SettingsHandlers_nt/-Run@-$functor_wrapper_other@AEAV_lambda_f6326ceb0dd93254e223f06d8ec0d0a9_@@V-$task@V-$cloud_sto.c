/*
 * XREFs of ?Run@?$functor_wrapper_other@AEAV_lambda_f6326ceb0dd93254e223f06d8ec0d0a9_@@V?$task@V?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@wil@@@Concurrency@@@details@wil@@UEAAJXZ @ 0x180051630
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x180015D40 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x180032BA8 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??1cloud_store@wil@@QEAA@XZ @ 0x180048EB0 (--1cloud_store@wil@@QEAA@XZ.c)
 *     ??$validate_cloud_store_data_reference@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@cloud_store@wil@@CA?AUvalidated_data_reference@01@PEBU?$ItemReference@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@Platform@Data@Windows@@@Z @ 0x18004E530 (--$validate_cloud_store_data_reference@UBlueLightReductionState@BlueLightReduction@Data@Windows@.c)
 *     ??0_lambda_a860f4b17bc69126f5ea97af14215b6b_@@QEAA@AEBV0@@Z @ 0x18004E834 (--0_lambda_a860f4b17bc69126f5ea97af14215b6b_@@QEAA@AEBV0@@Z.c)
 *     ??$?0V_lambda_afe60091c43ed97ea6525f763b68dadb_@@@?$task@V?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@wil@@@Concurrency@@QEAA@V_lambda_afe60091c43ed97ea6525f763b68dadb_@@@Z @ 0x18004FAB8 (--$-0V_lambda_afe60091c43ed97ea6525f763b68dadb_@@@-$task@V-$cloud_store_data@UBlueLightReduction.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@AEBV01@@Z @ 0x18005558C (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??1?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@XZ @ 0x1800557B4 (--1-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180225C00 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18022A7D0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall wil::details::functor_wrapper_other<_lambda_f6326ceb0dd93254e223f06d8ec0d0a9_ &,Concurrency::task<wil::cloud_store_data<Windows::Data::BlueLightReduction::BlueLightReductionState>>>::Run(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  __int64 v5; // rbx
  __int64 v6; // rsi
  int *v7; // rdi
  __int64 v8; // rdx
  __int128 v9; // kr00_16
  volatile signed __int32 *v10; // rbx
  volatile signed __int32 *v11; // rbx
  __int128 v13; // [rsp+20h] [rbp-E0h] BYREF
  char **v14; // [rsp+30h] [rbp-D0h]
  __int128 v15; // [rsp+38h] [rbp-C8h]
  __int128 v16; // [rsp+48h] [rbp-B8h]
  __int64 v17; // [rsp+58h] [rbp-A8h]
  _OWORD v18[2]; // [rsp+60h] [rbp-A0h] BYREF
  char v19; // [rsp+80h] [rbp-80h]
  _BYTE v20[184]; // [rsp+88h] [rbp-78h] BYREF
  _QWORD v21[2]; // [rsp+140h] [rbp+40h] BYREF
  int v22; // [rsp+150h] [rbp+50h]
  __int64 v23; // [rsp+158h] [rbp+58h]
  __int64 v24; // [rsp+160h] [rbp+60h]
  char *v25[4]; // [rsp+168h] [rbp+68h] BYREF
  char *v26[4]; // [rsp+188h] [rbp+88h] BYREF
  char *v27[4]; // [rsp+1A8h] [rbp+A8h] BYREF
  int v28; // [rsp+1C8h] [rbp+C8h]
  _BYTE v29[32]; // [rsp+1D0h] [rbp+D0h] BYREF
  char *v30[4]; // [rsp+1F0h] [rbp+F0h] BYREF
  char *v31[4]; // [rsp+210h] [rbp+110h] BYREF
  char *v32[4]; // [rsp+230h] [rbp+130h] BYREF
  _UNKNOWN *retaddr; // [rsp+278h] [rbp+178h]

  v5 = *(_QWORD *)(a1 + 8);
  wil::cloud_store::validate_cloud_store_data_reference<Windows::Data::BlueLightReduction::BlueLightReductionState>(
    v30,
    **(_QWORD ***)(v5 + 48),
    a3,
    a4);
  v6 = *(_QWORD *)(v5 + 56);
  v7 = *(int **)(v5 + 40);
  v21[0] = *(_QWORD *)v5;
  v21[1] = *(_QWORD *)(v5 + 8);
  *(_QWORD *)v5 = 0LL;
  *(_QWORD *)(v5 + 8) = 0LL;
  v22 = *(_DWORD *)(v5 + 16);
  v23 = *(_QWORD *)(v5 + 24);
  v24 = *(_QWORD *)(v5 + 32);
  *(_QWORD *)(v5 + 24) = 0LL;
  *(_QWORD *)(v5 + 32) = 0LL;
  v14 = v25;
  std::wstring::wstring(v25, (__int64)v30);
  std::wstring::wstring(v26, (__int64)v31);
  std::wstring::wstring(v27, (__int64)v32);
  v28 = *v7;
  std::string::string(v29, v6);
  *(_QWORD *)&v15 = retaddr;
  *((_QWORD *)&v15 + 1) = "onecoreuap\\internal\\sdk\\inc\\wil\\clouddata.h";
  *(_QWORD *)&v16 = "LoadAsync";
  WORD4(v16) = 1286;
  v18[0] = v15;
  v18[1] = v16;
  v19 = 0;
  _lambda_a860f4b17bc69126f5ea97af14215b6b_::_lambda_a860f4b17bc69126f5ea97af14215b6b_(
    (_lambda_a860f4b17bc69126f5ea97af14215b6b_ *)v20,
    (const struct _lambda_a860f4b17bc69126f5ea97af14215b6b_ *)v21);
  Concurrency::task<wil::cloud_store_data<Windows::Data::BlueLightReduction::BlueLightReductionState>>::task<wil::cloud_store_data<Windows::Data::BlueLightReduction::BlueLightReductionState>>(
    (Concurrency::details::_Task_impl_base **)&v13,
    (__int64)v18);
  std::string::~string(v29);
  std::wstring::~wstring(v27);
  std::wstring::~wstring(v26);
  std::wstring::~wstring(v25);
  wil::cloud_store::~cloud_store((wil::cloud_store *)v21);
  std::wstring::~wstring(v32);
  std::wstring::~wstring(v31);
  std::wstring::~wstring(v30);
  v8 = *(_QWORD *)(a1 + 16);
  if ( (__int128 *)v8 != &v13 )
  {
    v9 = v13;
    v13 = 0LL;
    *(_QWORD *)v8 = v9;
    v17 = *((_QWORD *)&v9 + 1);
    v10 = *(volatile signed __int32 **)(v8 + 8);
    *(_QWORD *)(v8 + 8) = *((_QWORD *)&v9 + 1);
    if ( v10 )
    {
      if ( _InterlockedExchangeAdd(v10 + 2, 0xFFFFFFFF) == 1 )
      {
        (**(void (__fastcall ***)(volatile signed __int32 *))v10)(v10);
        if ( _InterlockedExchangeAdd(v10 + 3, 0xFFFFFFFF) == 1 )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 8LL))(v10);
      }
    }
  }
  v11 = (volatile signed __int32 *)*((_QWORD *)&v13 + 1);
  if ( *((_QWORD *)&v13 + 1) )
  {
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(*((_QWORD *)&v13 + 1) + 8LL), 0xFFFFFFFF) == 1 )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v11)(v11);
      if ( _InterlockedExchangeAdd(v11 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 8LL))(v11);
    }
  }
  return 0LL;
}
