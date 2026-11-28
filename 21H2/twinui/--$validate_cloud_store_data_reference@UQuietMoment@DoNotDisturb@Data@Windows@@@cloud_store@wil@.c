/*
 * XREFs of ??$validate_cloud_store_data_reference@UQuietMoment@DoNotDisturb@Data@Windows@@@cloud_store@wil@@CA?AUvalidated_data_reference@01@PEBU?$ItemReference@UQuietMoment@DoNotDisturb@Data@Windows@@@Platform@Data@Windows@@@Z @ 0x1800DD710
 * Callers:
 *     ??R_lambda_30c76f5242c6b20fc6bf0ee086deecd9_@@QEAA?AV?$cloud_store_data@UQuietMoment@DoNotDisturb@Data@Windows@@@wil@@XZ @ 0x1800DE5EC (--R_lambda_30c76f5242c6b20fc6bf0ee086deecd9_@@QEAA-AV-$cloud_store_data@UQuietMoment@DoNotDistur.c)
 *     ??R_lambda_a82f7e79668a62c50d595408821c93f9_@@QEAA?AVcloud_store_save_result@wil@@XZ @ 0x1800DE940 (--R_lambda_a82f7e79668a62c50d595408821c93f9_@@QEAA-AVcloud_store_save_result@wil@@XZ.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x180064BB0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ??$get_type_name_wide_string@UQuietMoment@DoNotDisturb@Data@Windows@@@cloud_store@wil@@CA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x1800DB664 (--$get_type_name_wide_string@UQuietMoment@DoNotDisturb@Data@Windows@@@cloud_store@wil@@CA-AV-$ba.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18012C7C8 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x18018D6BC (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 */

// Hidden C++ exception states: #wind=5
_QWORD *__fastcall wil::cloud_store::validate_cloud_store_data_reference<Windows::Data::DoNotDisturb::QuietMoment>(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  _WORD *v6; // rax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( a2 )
  {
    if ( *(_QWORD *)(a2 + 24) < 8uLL )
      v6 = (_WORD *)a2;
    else
      v6 = *(_WORD **)a2;
    if ( !*v6 )
    {
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0x6C2,
        (unsigned int)"onecoreuap\\internal\\sdk\\inc\\wil\\clouddata.h",
        a4);
      __debugbreak();
    }
    std::wstring::wstring(a1, a2 + 32);
    std::wstring::wstring(a1 + 4, a2);
    wil::cloud_store::get_type_name_wide_string<Windows::Data::DoNotDisturb::QuietMoment>((__int64)(a1 + 8));
  }
  else
  {
    std::wstring::wstring(a1, (void *)&word_1804A34A3[1]);
    std::wstring::wstring(a1 + 4, (void *)&word_1804A34A3[1]);
    wil::cloud_store::get_type_name_wide_string<Windows::Data::DoNotDisturb::QuietMoment>((__int64)(a1 + 8));
  }
  return a1;
}
