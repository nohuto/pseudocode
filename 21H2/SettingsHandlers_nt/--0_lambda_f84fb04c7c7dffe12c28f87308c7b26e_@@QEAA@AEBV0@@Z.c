/*
 * XREFs of ??0_lambda_f84fb04c7c7dffe12c28f87308c7b26e_@@QEAA@AEBV0@@Z @ 0x18019F338
 * Callers:
 *     ??R_lambda_f4b222036eb681669f9e9ea7009f7170_@@QEAA?AV?$task@Vcloud_store_save_result@wil@@@Concurrency@@XZ @ 0x18019B11C (--R_lambda_f4b222036eb681669f9e9ea7009f7170_@@QEAA-AV-$task@Vcloud_store_save_result@wil@@@Concu.c)
 *     ??$?0V_lambda_8c0674bd307a6898f94f64a14cc4c0c1_@@@?$task@Vcloud_store_save_result@wil@@@Concurrency@@QEAA@V_lambda_8c0674bd307a6898f94f64a14cc4c0c1_@@@Z @ 0x1801A0DF8 (--$-0V_lambda_8c0674bd307a6898f94f64a14cc4c0c1_@@@-$task@Vcloud_store_save_result@wil@@@Concurre.c)
 *     ?_Perform@?$_InitialTaskHandle@Vcloud_store_save_result@wil@@V_lambda_8c0674bd307a6898f94f64a14cc4c0c1_@@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@Vcloud_store_save_result@wil@@@Concurrency@@QEBAXXZ @ 0x1801A4740 (-_Perform@-$_InitialTaskHandle@Vcloud_store_save_result@wil@@V_lambda_8c0674bd307a6898f94f64a14c.c)
 *     ?_Copy@?$_Func_impl_no_alloc@V_lambda_8c0674bd307a6898f94f64a14cc4c0c1_@@Vcloud_store_save_result@wil@@$$V@std@@EEBAPEAV?$_Func_base@Vcloud_store_save_result@wil@@$$V@2@PEAX@Z @ 0x1801A5BE0 (-_Copy@-$_Func_impl_no_alloc@V_lambda_8c0674bd307a6898f94f64a14cc4c0c1_@@Vcloud_store_save_resul.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x180032BA8 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@AEBV01@@Z @ 0x18005558C (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??0?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@QEAA@AEBV01@@Z @ 0x18019BBBC (--0-$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@QEAA@AEBV01@@Z.c)
 */

// Hidden C++ exception states: #wind=5
_lambda_f84fb04c7c7dffe12c28f87308c7b26e_ *__fastcall _lambda_f84fb04c7c7dffe12c28f87308c7b26e_::_lambda_f84fb04c7c7dffe12c28f87308c7b26e_(
        _lambda_f84fb04c7c7dffe12c28f87308c7b26e_ *this,
        const struct _lambda_f84fb04c7c7dffe12c28f87308c7b26e_ *a2)
{
  __int64 v4; // rax
  __int64 v5; // rax

  *(_QWORD *)this = 0LL;
  *((_QWORD *)this + 1) = 0LL;
  v4 = *((_QWORD *)a2 + 1);
  if ( v4 )
    _InterlockedIncrement((volatile signed __int32 *)(v4 + 8));
  *(_QWORD *)this = *(_QWORD *)a2;
  *((_QWORD *)this + 1) = *((_QWORD *)a2 + 1);
  *((_DWORD *)this + 4) = *((_DWORD *)a2 + 4);
  *((_QWORD *)this + 3) = 0LL;
  *((_QWORD *)this + 4) = 0LL;
  v5 = *((_QWORD *)a2 + 4);
  if ( v5 )
    _InterlockedIncrement((volatile signed __int32 *)(v5 + 8));
  *((_QWORD *)this + 3) = *((_QWORD *)a2 + 3);
  *((_QWORD *)this + 4) = *((_QWORD *)a2 + 4);
  std::wstring::wstring((_QWORD *)this + 5, (__int64)a2 + 40);
  std::wstring::wstring((_QWORD *)this + 9, (__int64)a2 + 72);
  std::wstring::wstring((_QWORD *)this + 13, (__int64)a2 + 104);
  wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>::cloud_store_data<Windows::Data::Input::RadialControllerSettings>(
    (__int64)this + 136,
    (__int64)a2 + 136);
  *((_QWORD *)this + 36) = *((_QWORD *)a2 + 36);
  *((_DWORD *)this + 74) = *((_DWORD *)a2 + 74);
  std::string::string((_QWORD *)this + 38, (__int64)a2 + 304);
  return this;
}
