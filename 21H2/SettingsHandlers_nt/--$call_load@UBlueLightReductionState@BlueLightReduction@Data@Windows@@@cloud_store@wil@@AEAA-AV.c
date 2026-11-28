/*
 * XREFs of ??$call_load@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@cloud_store@wil@@AEAA?AV?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@1@AEBUvalidated_data_reference@01@W4cloud_store_load_options@1@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x18004E600
 * Callers:
 *     ?Run@?$functor_wrapper_other@AEAV_lambda_390057d59b9cd822e51db7ac4e667149_@@V?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@wil@@@details@wil@@UEAAJXZ @ 0x180052680 (-Run@-$functor_wrapper_other@AEAV_lambda_390057d59b9cd822e51db7ac4e667149_@@V-$cloud_store_data@.c)
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18000F044 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x180015D40 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015DE8 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180017CA4 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?get_cloud_store@shared_cloud_store_state@details@wil@@QEAAAEBV?$com_ptr_t@UICloudStore@Cloud@Storage@Internal@Windows@@Uerr_exception_policy@wil@@@3@XZ @ 0x1800489B8 (-get_cloud_store@shared_cloud_store_state@details@wil@@QEAAAEBV-$com_ptr_t@UICloudStore@Cloud@St.c)
 *     ?widen_string@cloud_store@wil@@CA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@4@@Z @ 0x180048E08 (-widen_string@cloud_store@wil@@CA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@.c)
 *     ??$unmarshal@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@cloud_store@wil@@CA?AV?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@1@PEAUICloudStoreData@Cloud@Storage@Internal@Windows@@W4cloud_store_load_options@1@@Z @ 0x18004F6B4 (--$unmarshal@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@cloud_store@wil@@CA-AV-$.c)
 *     __security_check_cookie @ 0x1802271A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall wil::cloud_store::call_load<Windows::Data::BlueLightReduction::BlueLightReductionState>(
        __int64 a1,
        __int64 a2,
        const WCHAR *a3,
        unsigned int a4,
        _QWORD *a5)
{
  __int64 v9; // rax
  const WCHAR *v10; // rax
  const WCHAR *v11; // rax
  HSTRING_HEADER *v12; // rbx
  HSTRING_HEADER *v13; // r15
  HSTRING_HEADER *v14; // r13
  const char *v15; // r9
  HSTRING_HEADER *v16; // r12
  int v17; // edx
  __int64 *v18; // rax
  __int64 v19; // r8
  int v20; // eax
  __int64 v22; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v23; // [rsp+60h] [rbp-A0h]
  const WCHAR *v24; // [rsp+68h] [rbp-98h] BYREF
  const WCHAR *v25; // [rsp+70h] [rbp-90h] BYREF
  const WCHAR *v26; // [rsp+78h] [rbp-88h] BYREF
  const WCHAR *v27; // [rsp+80h] [rbp-80h] BYREF
  HSTRING_HEADER v28; // [rsp+88h] [rbp-78h] BYREF
  __int64 v29; // [rsp+A0h] [rbp-60h]
  HSTRING_HEADER v30; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v31; // [rsp+C0h] [rbp-40h]
  HSTRING_HEADER v32; // [rsp+C8h] [rbp-38h] BYREF
  __int64 v33; // [rsp+E0h] [rbp-20h]
  HSTRING_HEADER v34; // [rsp+E8h] [rbp-18h] BYREF
  __int64 v35; // [rsp+100h] [rbp+0h]
  int v36[8]; // [rsp+108h] [rbp+8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+168h] [rbp+68h]

  v23 = a2;
  v22 = 0LL;
  v9 = wil::cloud_store::widen_string((__int64)v36, a5);
  if ( *(_QWORD *)(v9 + 24) >= 8uLL )
    v9 = *(_QWORD *)v9;
  v24 = (const WCHAR *)v9;
  v10 = a3 + 32;
  if ( *((_QWORD *)a3 + 11) >= 8uLL )
    v10 = *(const WCHAR **)v10;
  v25 = v10;
  v11 = a3 + 16;
  if ( *((_QWORD *)a3 + 7) >= 8uLL )
    v11 = *(const WCHAR **)v11;
  v26 = v11;
  if ( *((_QWORD *)a3 + 3) >= 8uLL )
    a3 = *(const WCHAR **)a3;
  v27 = a3;
  v23 = *wil::details::shared_cloud_store_state::get_cloud_store(*(_QWORD *)a1);
  v12 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v34, &v24);
  v13 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v32, &v25);
  v14 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v30, &v26);
  v16 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v28, &v27);
  v22 = 0LL;
  v17 = (a4 & 1) != 0;
  if ( (a4 & 4) != 0 )
  {
    if ( (a4 & 1) == 0 )
    {
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0x6E8,
        (__int64)"onecoreuap\\internal\\sdk\\inc\\wil\\clouddata.h",
        v15);
      JUMPOUT(0x18004E82BLL);
    }
    v17 |= 2u;
  }
  if ( (a4 & 8) != 0 )
    v17 |= 8u;
  v18 = *(__int64 **)(a1 + 24);
  if ( v18 )
    v19 = *v18;
  else
    v19 = 0LL;
  v20 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, PVOID, PVOID, PVOID, int, PVOID, __int64 *))(*(_QWORD *)v23 + 72LL))(
          v23,
          *(unsigned int *)(a1 + 16),
          v19,
          v16[1].Reserved.Reserved1,
          v14[1].Reserved.Reserved1,
          v13[1].Reserved.Reserved1,
          v17,
          v12[1].Reserved.Reserved1,
          &v22);
  if ( v20 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x563,
      (__int64)"onecoreuap\\internal\\sdk\\inc\\wil\\clouddata.h",
      (const char *)(unsigned int)v20);
    __debugbreak();
  }
  v29 = 0LL;
  v31 = 0LL;
  v33 = 0LL;
  v35 = 0LL;
  std::wstring::~wstring((char **)v36);
  wil::cloud_store::unmarshal<Windows::Data::BlueLightReduction::BlueLightReductionState>(a2, v22, a4);
  if ( v22 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 16LL))(v22);
  return a2;
}
