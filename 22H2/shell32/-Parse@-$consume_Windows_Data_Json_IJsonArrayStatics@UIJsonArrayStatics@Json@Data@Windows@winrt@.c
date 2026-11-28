/*
 * XREFs of ?Parse@?$consume_Windows_Data_Json_IJsonArrayStatics@UIJsonArrayStatics@Json@Data@Windows@winrt@@@impl@winrt@@QEBA?AUJsonArray@Json@Data@Windows@3@AEBUhstring@param@3@@Z @ 0x180123E50
 * Callers:
 *     ??$call@AEAV_lambda_d908a479d1cc4866ff20e8e8fc5c7a5b_@@@?$factory_cache_entry@UStorageFolder@Storage@Windows@winrt@@UIStorageFolderStatics@234@@impl@winrt@@QEAA?AU?$IAsyncOperation@UStorageFolder@Storage@Windows@winrt@@@Foundation@Windows@2@AEAV_lambda_d908a479d1cc4866ff20e8e8fc5c7a5b_@@@Z @ 0x18012305C (--$call@AEAV_lambda_d908a479d1cc4866ff20e8e8fc5c7a5b_@@@-$factory_cache_entry@UStorageFolder@Sto.c)
 *     ??$call@AEAV_lambda_4b7359b98ff8bbfdb13eadd124b335e1_@@@?$factory_cache_entry@UIrisCreative@Iris@Services@WindowsUdk@winrt@@UIIrisCreativeFactory@2345@@impl@winrt@@QEAA?AUIrisCreative@Iris@Services@WindowsUdk@2@AEAV_lambda_4b7359b98ff8bbfdb13eadd124b335e1_@@@Z @ 0x180146EF0 (--$call@AEAV_lambda_4b7359b98ff8bbfdb13eadd124b335e1_@@@-$factory_cache_entry@UIrisCreative@Iris.c)
 *     ??$call@AEAV_lambda_e56e6da381ad8b5e45d246e1a4a499ea_@@@?$factory_cache_entry@UJsonArray@Json@Data@Windows@winrt@@UIJsonArrayStatics@2345@@impl@winrt@@QEAA?AUJsonArray@Json@Data@Windows@2@AEAV_lambda_e56e6da381ad8b5e45d246e1a4a499ea_@@@Z @ 0x1801471D4 (--$call@AEAV_lambda_e56e6da381ad8b5e45d246e1a4a499ea_@@@-$factory_cache_entry@UJsonArray@Json@Da.c)
 * Callees:
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ?check_hresult@winrt@@YAXUhresult@1@@Z @ 0x1801DD380 (-check_hresult@winrt@@YAXUhresult@1@@Z.c)
 */

_QWORD *__fastcall winrt::impl::consume_Windows_Data_Json_IJsonArrayStatics<winrt::Windows::Data::Json::IJsonArrayStatics>::Parse(
        __int64 *a1,
        _QWORD *a2,
        _QWORD *a3)
{
  __int64 v3; // rcx
  unsigned int v5; // eax
  _QWORD *result; // rax
  _QWORD *v7; // [rsp+20h] [rbp-18h] BYREF

  v7 = a2;
  v3 = *a1;
  v7 = 0LL;
  v5 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD **))(*(_QWORD *)v3 + 48LL))(v3, *a3, &v7);
  winrt::check_hresult(v5);
  result = a2;
  *a2 = v7;
  return result;
}
