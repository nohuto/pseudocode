/*
 * XREFs of ?Run@?$functor_wrapper_other@AEAV_lambda_88c0b0fe9017b2457eeb2e558736fdc3_@@V?$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@wil@@@details@wil@@UEAAJXZ @ 0x180052790
 * Callers:
 *     <none>
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015DE8 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$call_load@USettings@BlueLightReduction@Data@Windows@@@cloud_store@wil@@AEAA?AV?$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@1@AEBUvalidated_data_reference@01@W4cloud_store_load_options@1@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x18004E2FC (--$call_load@USettings@BlueLightReduction@Data@Windows@@@cloud_store@wil@@AEAA-AV-$cloud_store_d.c)
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall wil::details::functor_wrapper_other<_lambda_88c0b0fe9017b2457eeb2e558736fdc3_ &,wil::cloud_store_data<Windows::Data::BlueLightReduction::Settings>>::Run(
        __int64 a1)
{
  __int64 v2; // rdi
  int v3; // eax
  wil::details::runtime_init_wrapper *v4; // rcx
  __int64 v5; // rbx
  __int64 v6; // rax
  __int64 v7; // rcx
  __int64 v9; // [rsp+30h] [rbp-40h] BYREF
  int v10; // [rsp+38h] [rbp-38h]
  __int16 v11; // [rsp+3Ch] [rbp-34h]
  __int64 v12; // [rsp+40h] [rbp-30h]
  __int64 v13; // [rsp+48h] [rbp-28h]
  char v14; // [rsp+50h] [rbp-20h]
  char v15; // [rsp+51h] [rbp-1Fh]
  int v16; // [rsp+54h] [rbp-1Ch]
  char v17; // [rsp+58h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+8h]

  v2 = *(_QWORD *)(a1 + 8);
  v3 = RoInitialize(1LL);
  if ( v3 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x93,
      (__int64)"onecoreuap\\internal\\sdk\\inc\\wil\\clouddata.h",
      (const char *)(unsigned int)v3);
    JUMPOUT(0x180052893LL);
  }
  wil::cloud_store::call_load<Windows::Data::BlueLightReduction::Settings>(
    v2,
    (__int64)&v9,
    (const WCHAR *)(v2 + 40),
    *(_DWORD *)(v2 + 136),
    (_QWORD *)(v2 + 144));
  RoUninitialize(v4);
  v5 = *(_QWORD *)(a1 + 16);
  *(_QWORD *)v5 = v9;
  *(_DWORD *)(v5 + 8) = v10;
  *(_WORD *)(v5 + 12) = v11;
  *(_QWORD *)(v5 + 16) = v12;
  v6 = v13;
  v13 = 0LL;
  v7 = *(_QWORD *)(v5 + 24);
  *(_QWORD *)(v5 + 24) = v6;
  if ( v7 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  *(_BYTE *)(v5 + 32) = v14;
  *(_BYTE *)(v5 + 33) = v15;
  *(_DWORD *)(v5 + 36) = v16;
  *(_BYTE *)(v5 + 40) = v17;
  if ( v13 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
  return 0LL;
}
