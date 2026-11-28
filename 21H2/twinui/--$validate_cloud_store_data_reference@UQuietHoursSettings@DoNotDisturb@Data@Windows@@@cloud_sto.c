/*
 * XREFs of ??$validate_cloud_store_data_reference@UQuietHoursSettings@DoNotDisturb@Data@Windows@@@cloud_store@wil@@CA?AUvalidated_data_reference@01@PEBU?$ItemReference@UQuietHoursSettings@DoNotDisturb@Data@Windows@@@Platform@Data@Windows@@@Z @ 0x1800DD4D0
 * Callers:
 *     ??R_lambda_946e17dcb2a85c9bc5e68f28a12f1a3c_@@QEAA?AV?$cloud_store_data@UQuietHoursSettings@DoNotDisturb@Data@Windows@@@wil@@XZ @ 0x1800DE898 (--R_lambda_946e17dcb2a85c9bc5e68f28a12f1a3c_@@QEAA-AV-$cloud_store_data@UQuietHoursSettings@DoNo.c)
 *     ??R_lambda_b369ab84b8b181f6a18c13c243424d92_@@QEAA?AVcloud_store_save_result@wil@@XZ @ 0x1800DEB44 (--R_lambda_b369ab84b8b181f6a18c13c243424d92_@@QEAA-AVcloud_store_save_result@wil@@XZ.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x180064BB0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ??$get_type_name_wide_string@UQuietHoursSettings@DoNotDisturb@Data@Windows@@@cloud_store@wil@@CA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x1800DB54C (--$get_type_name_wide_string@UQuietHoursSettings@DoNotDisturb@Data@Windows@@@cloud_store@wil@@CA.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18012C7C8 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x18018D6BC (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 */

// Hidden C++ exception states: #wind=5
_QWORD *__fastcall wil::cloud_store::validate_cloud_store_data_reference<Windows::Data::DoNotDisturb::QuietHoursSettings>(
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
    wil::cloud_store::get_type_name_wide_string<Windows::Data::DoNotDisturb::QuietHoursSettings>((__int64)(a1 + 8));
  }
  else
  {
    std::wstring::wstring(a1, (void *)&word_1804A34A3[1]);
    std::wstring::wstring(a1 + 4, (void *)&word_1804A34A3[1]);
    wil::cloud_store::get_type_name_wide_string<Windows::Data::DoNotDisturb::QuietHoursSettings>((__int64)(a1 + 8));
  }
  return a1;
}
