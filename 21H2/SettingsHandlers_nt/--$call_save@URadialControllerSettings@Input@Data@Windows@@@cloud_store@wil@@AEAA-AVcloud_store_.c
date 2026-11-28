/*
 * XREFs of ??$call_save@URadialControllerSettings@Input@Data@Windows@@@cloud_store@wil@@AEAA?AVcloud_store_save_result@1@AEBUvalidated_data_reference@01@AEBV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@1@_KW4cloud_store_save_options@1@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x18019D124
 * Callers:
 *     ?Run@?$functor_wrapper_other@AEAV_lambda_33a594ebc5bdaffadba3717196a4a8e5_@@Vcloud_store_save_result@wil@@@details@wil@@UEAAJXZ @ 0x1801A5280 (-Run@-$functor_wrapper_other@AEAV_lambda_33a594ebc5bdaffadba3717196a4a8e5_@@Vcloud_store_save_re.c)
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18000F044 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x180015D40 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015DE8 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180017CA4 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?get_cloud_store@shared_cloud_store_state@details@wil@@QEAAAEBV?$com_ptr_t@UICloudStore@Cloud@Storage@Internal@Windows@@Uerr_exception_policy@wil@@@3@XZ @ 0x1800489B8 (-get_cloud_store@shared_cloud_store_state@details@wil@@QEAAAEBV-$com_ptr_t@UICloudStore@Cloud@St.c)
 *     ?widen_string@cloud_store@wil@@CA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@4@@Z @ 0x180048E08 (-widen_string@cloud_store@wil@@CA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@.c)
 *     ??$marshal@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@cloud_store@wil@@CA?AV?$com_ptr_t@UIBuffer@Streams@Storage@Windows@@Uerr_exception_policy@wil@@@1@AEBV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@1@@Z @ 0x1801A0C60 (--$marshal@V-$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@cloud_store@.c)
 *     __security_check_cookie @ 0x1802271A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=9
_QWORD *__fastcall wil::cloud_store::call_save<Windows::Data::Input::RadialControllerSettings>(
        __int64 a1,
        _QWORD *a2,
        __int64 *a3,
        __int64 a4,
        __int64 a5,
        unsigned int a6,
        _QWORD *a7)
{
  __int64 v10; // rdx
  __int64 v11; // r8
  bool v12; // al
  wil::details::in1diag3 *v13; // rcx
  int v14; // edi
  int v15; // ebx
  const WCHAR **v16; // rax
  const WCHAR *v17; // rsi
  __int64 v18; // rax
  const WCHAR *v19; // rax
  const WCHAR *v20; // rax
  HSTRING_HEADER *v21; // rdi
  HSTRING_HEADER *v22; // r14
  HSTRING_HEADER *v23; // r13
  __int64 *v24; // rax
  __int64 v25; // r8
  int v26; // eax
  wil::details::in1diag3 *v27; // rcx
  int v28; // eax
  __int64 v30; // [rsp+70h] [rbp-90h] BYREF
  const WCHAR *v31; // [rsp+78h] [rbp-88h] BYREF
  const WCHAR *v32; // [rsp+80h] [rbp-80h] BYREF
  HSTRING_HEADER *v33; // [rsp+88h] [rbp-78h] BYREF
  __int64 v34; // [rsp+90h] [rbp-70h]
  __int64 v35; // [rsp+98h] [rbp-68h] BYREF
  const WCHAR *v36; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v37; // [rsp+A8h] [rbp-58h]
  const WCHAR *v38; // [rsp+B0h] [rbp-50h]
  HSTRING_HEADER v39; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v40; // [rsp+D0h] [rbp-30h]
  HSTRING_HEADER v41; // [rsp+D8h] [rbp-28h] BYREF
  __int64 v42; // [rsp+F0h] [rbp-10h]
  HSTRING_HEADER v43; // [rsp+F8h] [rbp-8h] BYREF
  __int64 v44; // [rsp+110h] [rbp+10h]
  HSTRING_HEADER v45; // [rsp+118h] [rbp+18h] BYREF
  __int64 v46; // [rsp+130h] [rbp+30h]
  int v47[8]; // [rsp+138h] [rbp+38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1A8h] [rbp+A8h]

  v34 = a1;
  LODWORD(v32) = 0;
  v10 = a6;
  v11 = 1LL;
  v12 = (a6 & 7) != 0 && (((a6 & 7) - 1LL) & a6 & 7) != 0;
  v13 = retaddr;
  if ( v12 )
    goto LABEL_43;
  v14 = 2;
  if ( (a6 & 1) != 0 )
  {
    v15 = 1;
  }
  else if ( (a6 & 2) != 0 )
  {
    v15 = 2;
  }
  else
  {
    v15 = 0;
    if ( (a6 & 4) != 0 )
      v15 = 4;
  }
  if ( *(_BYTE *)(a4 + 137) || !*(_QWORD *)(a4 + 128) )
    v15 |= 8u;
  if ( (a6 & 8) != 0 )
  {
    v31 = 0LL;
    v16 = &v31;
    v14 = 1;
    v17 = 0LL;
  }
  else
  {
    v16 = (const WCHAR **)wil::cloud_store::marshal<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>>(
                            &v35,
                            a4,
                            1LL);
    v17 = *v16;
  }
  *v16 = 0LL;
  v38 = v17;
  if ( (v14 & 2) != 0 )
  {
    v14 &= ~2u;
    LODWORD(v32) = v14;
    if ( v35 )
      (*(void (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v35 + 16LL))(v35, v10, v11);
  }
  if ( (v14 & 1) != 0 && v31 )
    (*(void (__fastcall **)(const WCHAR *, __int64, __int64))(*(_QWORD *)v31 + 16LL))(v31, v10, v11);
  v30 = 0LL;
  v18 = wil::cloud_store::widen_string((__int64)v47, a7);
  if ( *(_QWORD *)(v18 + 24) >= 8uLL )
    v18 = *(_QWORD *)v18;
  v31 = (const WCHAR *)v18;
  v19 = (const WCHAR *)(a3 + 8);
  if ( (unsigned __int64)a3[11] >= 8 )
    v19 = *(const WCHAR **)v19;
  v32 = v19;
  v20 = (const WCHAR *)(a3 + 4);
  if ( (unsigned __int64)a3[7] >= 8 )
    v20 = *(const WCHAR **)v20;
  v36 = v20;
  if ( (unsigned __int64)a3[3] >= 8 )
    a3 = (__int64 *)*a3;
  v33 = (HSTRING_HEADER *)a3;
  v37 = *wil::details::shared_cloud_store_state::get_cloud_store(*(_QWORD *)v34);
  v21 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v45, &v31);
  v22 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v43, &v32);
  v23 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v41, &v36);
  v33 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v39, (const WCHAR **)&v33);
  v30 = 0LL;
  v24 = *(__int64 **)(v34 + 24);
  if ( v24 )
    v25 = *v24;
  else
    v25 = 0LL;
  v26 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, PVOID, PVOID, PVOID, _QWORD, __int64, const WCHAR *, int, PVOID, __int64 *))(*(_QWORD *)v37 + 88LL))(
          v37,
          *(unsigned int *)(v34 + 16),
          v25,
          v33[1].Reserved.Reserved1,
          v23[1].Reserved.Reserved1,
          v22[1].Reserved.Reserved1,
          *(_QWORD *)(a4 + 128),
          a5,
          v17,
          v15,
          v21[1].Reserved.Reserved1,
          &v30);
  v27 = retaddr;
  if ( v26 < 0 )
  {
LABEL_44:
    wil::details::in1diag3::Throw_Hr(
      v27,
      (void *)0x5BF,
      (__int64)"onecoreuap\\internal\\sdk\\inc\\wil\\clouddata.h",
      (const char *)(unsigned int)v26);
    JUMPOUT(0x18019D45FLL);
  }
  v40 = 0LL;
  v42 = 0LL;
  v44 = 0LL;
  v46 = 0LL;
  std::wstring::~wstring((char **)v47);
  *a2 = 0LL;
  v28 = (*(__int64 (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v30 + 48LL))(v30, a2);
  if ( v28 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x20E,
      (__int64)"onecoreuap\\internal\\sdk\\inc\\wil\\clouddata.h",
      (const char *)(unsigned int)v28);
LABEL_43:
    wil::details::in1diag3::_FailFast_Unexpected(
      v13,
      (void *)0x6F8,
      (__int64)"onecoreuap\\internal\\sdk\\inc\\wil\\clouddata.h",
      (const char *)a4);
    goto LABEL_44;
  }
  if ( v30 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v30 + 16LL))(v30);
  if ( v17 )
    (*(void (__fastcall **)(const WCHAR *))(*(_QWORD *)v17 + 16LL))(v17);
  return a2;
}
