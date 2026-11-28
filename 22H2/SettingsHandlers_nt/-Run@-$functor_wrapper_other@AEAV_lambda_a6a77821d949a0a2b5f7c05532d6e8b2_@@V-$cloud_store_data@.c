/*
 * XREFs of ?Run@?$functor_wrapper_other@AEAV_lambda_a6a77821d949a0a2b5f7c05532d6e8b2_@@V?$cloud_store_data@ULunarCalendar@Data@Windows@@@wil@@@details@wil@@UEAAJXZ @ 0x1800DC0E0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x180015D40 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     ??$validate_cloud_store_data_reference@ULunarCalendar@Data@Windows@@@cloud_store@wil@@CA?AUvalidated_data_reference@01@PEBU?$ItemReference@ULunarCalendar@Data@Windows@@@Platform@Data@Windows@@@Z @ 0x1800D98E8 (--$validate_cloud_store_data_reference@ULunarCalendar@Data@Windows@@@cloud_store@wil@@CA-AUvalid.c)
 *     ??$call_load@ULunarCalendar@Data@Windows@@@cloud_store@wil@@AEAA?AV?$cloud_store_data@ULunarCalendar@Data@Windows@@@1@AEBUvalidated_data_reference@01@W4cloud_store_load_options@1@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1800D99B8 (--$call_load@ULunarCalendar@Data@Windows@@@cloud_store@wil@@AEAA-AV-$cloud_store_data@ULunarCale.c)
 *     __security_check_cookie @ 0x180225C00 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18022A7D0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall wil::details::functor_wrapper_other<_lambda_a6a77821d949a0a2b5f7c05532d6e8b2_ &,wil::cloud_store_data<Windows::Data::LunarCalendar>>::Run(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  __int64 v5; // rbx
  __int64 v6; // rbx
  __int64 v7; // rax
  __int64 v8; // rcx
  int v10; // [rsp+30h] [rbp-49h] BYREF
  __int64 v11; // [rsp+38h] [rbp-41h]
  __int64 v12; // [rsp+40h] [rbp-39h]
  char v13; // [rsp+48h] [rbp-31h]
  char v14; // [rsp+49h] [rbp-30h]
  int v15; // [rsp+4Ch] [rbp-2Dh]
  char v16; // [rsp+50h] [rbp-29h]
  char *v17[4]; // [rsp+60h] [rbp-19h] BYREF
  char *v18; // [rsp+80h] [rbp+7h] BYREF
  char *v19; // [rsp+A0h] [rbp+27h] BYREF

  v5 = *(_QWORD *)(a1 + 8);
  wil::cloud_store::validate_cloud_store_data_reference<Windows::Data::LunarCalendar>(
    v17,
    **(_QWORD ***)(v5 + 16),
    a3,
    a4);
  wil::cloud_store::call_load<Windows::Data::LunarCalendar>(
    *(_QWORD *)v5,
    (__int64)&v10,
    (const WCHAR *)v17,
    **(_DWORD **)(v5 + 8),
    (_QWORD *)(v5 + 24));
  std::wstring::~wstring(&v19);
  std::wstring::~wstring(&v18);
  std::wstring::~wstring(v17);
  v6 = *(_QWORD *)(a1 + 16);
  *(_DWORD *)v6 = v10;
  *(_QWORD *)(v6 + 8) = v11;
  v7 = v12;
  v12 = 0LL;
  v8 = *(_QWORD *)(v6 + 16);
  *(_QWORD *)(v6 + 16) = v7;
  if ( v8 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  *(_BYTE *)(v6 + 24) = v13;
  *(_BYTE *)(v6 + 25) = v14;
  *(_DWORD *)(v6 + 28) = v15;
  *(_BYTE *)(v6 + 32) = v16;
  if ( v12 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
  return 0LL;
}
