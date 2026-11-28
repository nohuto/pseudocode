/*
 * XREFs of ?pop_back@json_pointer@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@AEAA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@XZ @ 0x1800E295C
 * Callers:
 *     ??R_lambda_b35cc69304fb6d541535359b526bef6d_@@QEBAXAEAVjson_pointer@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@@Z @ 0x1800E0CB0 (--R_lambda_b35cc69304fb6d541535359b526bef6d_@@QEBAXAEAVjson_pointer@-$basic_json@Vmap@std@@Vvect.c)
 *     ??R_lambda_1eefee237c47f6c29a6665e9c4171fb3_@@QEBAXAEAVjson_pointer@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@V23@@Z @ 0x1800E0EF0 (--R_lambda_1eefee237c47f6c29a6665e9c4171fb3_@@QEBAXAEAVjson_pointer@-$basic_json@Vmap@std@@Vvect.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAXXZ @ 0x18002CB30 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEAAXXZ.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@AEBV01@@Z @ 0x180081C10 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??0domain_error@std@@QEAA@PEBD@Z @ 0x1800E2FFC (--0domain_error@std@@QEAA@PEBD@Z.c)
 *     _CxxThrowException_0 @ 0x18014A4B4 (_CxxThrowException_0.c)
 */

__int64 __fastcall nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::json_pointer::pop_back(
        _QWORD *a1,
        __int64 a2)
{
  __int64 v4; // rdx
  _BYTE pExceptionObject[40]; // [rsp+20h] [rbp-28h] BYREF

  v4 = a1[1];
  if ( *a1 == v4 )
  {
    std::domain_error::domain_error((std::domain_error *)pExceptionObject, "JSON pointer has no parent");
    throw (std::domain_error *)pExceptionObject;
  }
  std::string::string(a2, v4 - 32);
  std::string::_Tidy_deallocate((char **)(a1[1] - 32LL));
  a1[1] -= 32LL;
  return a2;
}
