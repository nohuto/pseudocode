/*
 * XREFs of ??$validate_cloud_store_data_reference@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@cloud_store@wil@@CA?AUvalidated_data_reference@01@PEBU?$ItemReference@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@Platform@Data@Windows@@@Z @ 0x18004E530
 * Callers:
 *     ?Run@?$functor_wrapper_other@AEAV_lambda_f6326ceb0dd93254e223f06d8ec0d0a9_@@V?$task@V?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@wil@@@Concurrency@@@details@wil@@UEAAJXZ @ 0x180051630 (-Run@-$functor_wrapper_other@AEAV_lambda_f6326ceb0dd93254e223f06d8ec0d0a9_@@V-$task@V-$cloud_sto.c)
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18000F044 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z @ 0x180015BF0 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x180032BA8 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??$get_type_name_wide_string@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@cloud_store@wil@@CA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x18004F5F4 (--$get_type_name_wide_string@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@cloud_st.c)
 */

char **__fastcall wil::cloud_store::validate_cloud_store_data_reference<Windows::Data::BlueLightReduction::BlueLightReductionState>(
        char **a1,
        _QWORD *a2,
        __int64 a3,
        const char *a4)
{
  _WORD *v6; // rax
  __int64 v7; // r8
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( a2 )
  {
    v6 = a2;
    if ( a2[3] >= 8uLL )
      v6 = (_WORD *)*a2;
    if ( !*v6 )
    {
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0x6C2,
        (__int64)"onecoreuap\\internal\\sdk\\inc\\wil\\clouddata.h",
        a4);
      JUMPOUT(0x18004E5F6LL);
    }
    std::wstring::wstring(a1, (__int64)(a2 + 4));
    std::wstring::wstring(a1 + 4, (__int64)a2);
    wil::cloud_store::get_type_name_wide_string<Windows::Data::BlueLightReduction::BlueLightReductionState>((_DWORD)a1 + 64);
  }
  else
  {
    a1[2] = 0LL;
    a1[3] = (char *)7;
    *(_WORD *)a1 = 0;
    std::wstring::assign(a1, &pszDefault, a3);
    a1[6] = 0LL;
    a1[7] = (char *)7;
    *((_WORD *)a1 + 16) = 0;
    std::wstring::assign(a1 + 4, &pszDefault, v7);
    wil::cloud_store::get_type_name_wide_string<Windows::Data::BlueLightReduction::BlueLightReductionState>((_DWORD)a1 + 64);
  }
  return a1;
}
