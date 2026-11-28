/*
 * XREFs of ??$validate_cloud_store_data_reference@URadialControllerSettingsCache@Input@Data@Windows@@@cloud_store@wil@@CA?AUvalidated_data_reference@01@PEBU?$ItemReference@URadialControllerSettingsCache@Input@Data@Windows@@@Platform@Data@Windows@@@Z @ 0x18019CE20
 * Callers:
 *     ??R_lambda_b248f5f0620fdedd6534a1cd9708056e_@@QEAA?AV?$task@Vcloud_store_save_result@wil@@@Concurrency@@XZ @ 0x18019B3FC (--R_lambda_b248f5f0620fdedd6534a1cd9708056e_@@QEAA-AV-$task@Vcloud_store_save_result@wil@@@Concu.c)
 *     ?Run@?$functor_wrapper_other@AEAV_lambda_3f1d9932054160b0b985fc8448b12efd_@@V?$task@V?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@Concurrency@@@details@wil@@UEAAJXZ @ 0x1801A3AB0 (-Run@-$functor_wrapper_other@AEAV_lambda_3f1d9932054160b0b985fc8448b12efd_@@V-$task@V-$cloud_sto.c)
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18000F044 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z @ 0x180015BF0 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x180032BA8 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??$get_type_name_wide_string@URadialControllerSettingsCache@Input@Data@Windows@@@cloud_store@wil@@CA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x1801A03EC (--$get_type_name_wide_string@URadialControllerSettingsCache@Input@Data@Windows@@@cloud_store@wil.c)
 */

char **__fastcall wil::cloud_store::validate_cloud_store_data_reference<Windows::Data::Input::RadialControllerSettingsCache>(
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
      JUMPOUT(0x18019CEE6LL);
    }
    std::wstring::wstring(a1, (__int64)(a2 + 4));
    std::wstring::wstring(a1 + 4, (__int64)a2);
    wil::cloud_store::get_type_name_wide_string<Windows::Data::Input::RadialControllerSettingsCache>((_DWORD)a1 + 64);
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
    wil::cloud_store::get_type_name_wide_string<Windows::Data::Input::RadialControllerSettingsCache>((_DWORD)a1 + 64);
  }
  return a1;
}
