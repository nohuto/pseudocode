/*
 * XREFs of ??1_lambda_8c0674bd307a6898f94f64a14cc4c0c1_@@QEAA@XZ @ 0x18019F42C
 * Callers:
 *     _Concurrency::task_wil::cloud_store_save_result_::task_wil::cloud_store_save_result___lambda_8c0674bd307a6898f94f64a14cc4c0c1____::_1_::dtor$0 @ 0x18024030C (_Concurrency--task_wil--cloud_store_save_result_--task_wil--cloud_store_save_result_ea_18024030C.c)
 *     _Concurrency::task_wil::cloud_store_save_result_::_InitialTaskHandle_wil::cloud_store_save_result__lambda_8c0674bd307a6898f94f64a14cc4c0c1__Concurrency::details::_TypeSelectorNoAsync_::_Perform_::_1_::dtor$4 @ 0x180240548 (_Concurrency--task_wil--cloud_store_save_result_--_InitialTaskHandle_wil--cloud_sto_ea_180240548.c)
 * Callees:
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x180015D40 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     ??1?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@XZ @ 0x1800557B4 (--1-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@XZ.c)
 *     ??1?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@QEAA@XZ @ 0x180195B6C (--1-$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@QEAA@XZ.c)
 */

void __fastcall _lambda_8c0674bd307a6898f94f64a14cc4c0c1_::~_lambda_8c0674bd307a6898f94f64a14cc4c0c1_(
        _lambda_8c0674bd307a6898f94f64a14cc4c0c1_ *this)
{
  char **v1; // rdi

  v1 = (char **)((char *)this + 40);
  std::string::~string((__int64)this + 344);
  wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>::~cloud_store_data<Windows::Data::Input::RadialControllerSettings>((__int64)(v1 + 17));
  std::wstring::~wstring(v1 + 13);
  std::wstring::~wstring(v1 + 9);
  std::wstring::~wstring(v1 + 5);
  wil::cloud_store::~cloud_store((wil::cloud_store *)v1);
}
