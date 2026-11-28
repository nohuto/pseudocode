/*
 * XREFs of ??1_lambda_33a594ebc5bdaffadba3717196a4a8e5_@@QEAA@XZ @ 0x18019BCD8
 * Callers:
 *     __lambda_f4b222036eb681669f9e9ea7009f7170_::operator()_::_1_::dtor$2 @ 0x18023FC34 (__lambda_f4b222036eb681669f9e9ea7009f7170_--operator()_--_1_--dtor$2.c)
 *     _std::_Func_impl_no_alloc__lambda_8c0674bd307a6898f94f64a14cc4c0c1__wil::cloud_store_save_result_::_Do_call_::_1_::dtor$0 @ 0x1802407A0 (_std--_Func_impl_no_alloc__lambda_8c0674bd307a6898f94f64a14cc4c0c1__wil--cloud_stor_ea_1802407A0.c)
 * Callees:
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x180015D40 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     ??1?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@XZ @ 0x1800557B4 (--1-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@XZ.c)
 *     ??1?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@QEAA@XZ @ 0x180195B6C (--1-$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@QEAA@XZ.c)
 */

void __fastcall _lambda_33a594ebc5bdaffadba3717196a4a8e5_::~_lambda_33a594ebc5bdaffadba3717196a4a8e5_(char **this)
{
  std::string::~string((__int64)(this + 38));
  wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>::~cloud_store_data<Windows::Data::Input::RadialControllerSettings>((__int64)(this + 17));
  std::wstring::~wstring(this + 13);
  std::wstring::~wstring(this + 9);
  std::wstring::~wstring(this + 5);
  wil::cloud_store::~cloud_store((wil::cloud_store *)this);
}
