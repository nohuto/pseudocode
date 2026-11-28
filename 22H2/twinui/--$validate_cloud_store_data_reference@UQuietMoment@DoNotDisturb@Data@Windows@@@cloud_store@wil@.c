/*
 * XREFs of ??$validate_cloud_store_data_reference@UQuietMoment@DoNotDisturb@Data@Windows@@@cloud_store@wil@@CA?AUvalidated_data_reference@01@PEBU?$ItemReference@UQuietMoment@DoNotDisturb@Data@Windows@@@Platform@Data@Windows@@@Z @ 0x1800DB5A0
 * Callers:
 *     ??R_lambda_30c76f5242c6b20fc6bf0ee086deecd9_@@QEAA?AV?$cloud_store_data@UQuietMoment@DoNotDisturb@Data@Windows@@@wil@@XZ @ 0x1800DC47C (--R_lambda_30c76f5242c6b20fc6bf0ee086deecd9_@@QEAA-AV-$cloud_store_data@UQuietMoment@DoNotDistur.c)
 *     ??R_lambda_a82f7e79668a62c50d595408821c93f9_@@QEAA?AVcloud_store_save_result@wil@@XZ @ 0x1800DC7D0 (--R_lambda_a82f7e79668a62c50d595408821c93f9_@@QEAA-AVcloud_store_save_result@wil@@XZ.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x1800647D8 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ??$get_type_name_wide_string@UQuietMoment@DoNotDisturb@Data@Windows@@@cloud_store@wil@@CA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x1800D94F4 (--$get_type_name_wide_string@UQuietMoment@DoNotDisturb@Data@Windows@@@cloud_store@wil@@CA-AV-$ba.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18012A9C8 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x18018B7EC (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 */

// Hidden C++ exception states: #wind=5
_QWORD *__fastcall wil::cloud_store::validate_cloud_store_data_reference<Windows::Data::DoNotDisturb::QuietMoment>(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  _WORD *v5; // rax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( a2 )
  {
    if ( *(_QWORD *)(a2 + 24) < 8uLL )
      v5 = (_WORD *)a2;
    else
      v5 = *(_WORD **)a2;
    if ( !*v5 )
    {
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0x6C2,
        (unsigned int)"onecoreuap\\internal\\sdk\\inc\\wil\\clouddata.h",
        a4);
      __debugbreak();
    }
    std::wstring::wstring(a1);
    std::wstring::wstring(a1 + 4);
    wil::cloud_store::get_type_name_wide_string<Windows::Data::DoNotDisturb::QuietMoment>((__int64)(a1 + 8));
  }
  else
  {
    std::wstring::wstring(a1, (void *)&pszDefault);
    std::wstring::wstring(a1 + 4, (void *)&pszDefault);
    wil::cloud_store::get_type_name_wide_string<Windows::Data::DoNotDisturb::QuietMoment>((__int64)(a1 + 8));
  }
  return a1;
}
