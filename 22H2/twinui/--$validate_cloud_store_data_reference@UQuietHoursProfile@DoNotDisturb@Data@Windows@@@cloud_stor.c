/*
 * XREFs of ??$validate_cloud_store_data_reference@UQuietHoursProfile@DoNotDisturb@Data@Windows@@@cloud_store@wil@@CA?AUvalidated_data_reference@01@PEBU?$ItemReference@UQuietHoursProfile@DoNotDisturb@Data@Windows@@@Platform@Data@Windows@@@Z @ 0x1800DB120
 * Callers:
 *     ??R_lambda_5f022f87ca34dcb82aa26c3b8ccf83eb_@@QEAA?AVcloud_store_save_result@wil@@XZ @ 0x1800DC524 (--R_lambda_5f022f87ca34dcb82aa26c3b8ccf83eb_@@QEAA-AVcloud_store_save_result@wil@@XZ.c)
 *     ??R_lambda_aa4622a04e6f0515bcf0fc6c6fea5b7a_@@QEAA?AV?$cloud_store_data@UQuietHoursProfile@DoNotDisturb@Data@Windows@@@wil@@XZ @ 0x1800DC92C (--R_lambda_aa4622a04e6f0515bcf0fc6c6fea5b7a_@@QEAA-AV-$cloud_store_data@UQuietHoursProfile@DoNot.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x1800647D8 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ??$get_type_name_wide_string@UQuietHoursProfile@DoNotDisturb@Data@Windows@@@cloud_store@wil@@CA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x1800D92C4 (--$get_type_name_wide_string@UQuietHoursProfile@DoNotDisturb@Data@Windows@@@cloud_store@wil@@CA-.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18012A9C8 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x18018B7EC (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 */

// Hidden C++ exception states: #wind=5
_QWORD *__fastcall wil::cloud_store::validate_cloud_store_data_reference<Windows::Data::DoNotDisturb::QuietHoursProfile>(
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
    wil::cloud_store::get_type_name_wide_string<Windows::Data::DoNotDisturb::QuietHoursProfile>((__int64)(a1 + 8));
  }
  else
  {
    std::wstring::wstring(a1, (void *)&pszDefault);
    std::wstring::wstring(a1 + 4, (void *)&pszDefault);
    wil::cloud_store::get_type_name_wide_string<Windows::Data::DoNotDisturb::QuietHoursProfile>((__int64)(a1 + 8));
  }
  return a1;
}
