/*
 * XREFs of ?top@json_pointer@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@AEBA?AV123@XZ @ 0x180081D84
 * Callers:
 *     ??R_lambda_1eefee237c47f6c29a6665e9c4171fb3_@@QEBAXAEAVjson_pointer@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@V23@@Z @ 0x1800E0D00 (--R_lambda_1eefee237c47f6c29a6665e9c4171fb3_@@QEBAXAEAVjson_pointer@-$basic_json@Vmap@std@@Vvect.c)
 * Callees:
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@AEBV01@@Z @ 0x180081A20 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Buy_raw@?$vector@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@@std@@AEAAX_K@Z @ 0x180081E84 (-_Buy_raw@-$vector@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@V-$allocator@V-.c)
 *     ??$_Uninitialized_copy@PEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@PEAV12@V?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@@std@@YAPEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@0@QEAV10@0PEAV10@AEAV?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@0@@Z @ 0x180081EC0 (--$_Uninitialized_copy@PEAV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@PEAV12@V.c)
 *     ??$_Assign_range@PEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@?$vector@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@@std@@AEAAXPEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@1@0Uforward_iterator_tag@1@@Z @ 0x180081F2C (--$_Assign_range@PEBV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@@-$vector@V-$b.c)
 *     ??0domain_error@std@@QEAA@PEBD@Z @ 0x1800E2E0C (--0domain_error@std@@QEAA@PEBD@Z.c)
 *     __security_check_cookie @ 0x180148810 (__security_check_cookie.c)
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z @ 0x180148B68 (--_M@YAXPEAX_K1P6AX0@Z@Z.c)
 *     _CxxThrowException_0 @ 0x180149BD4 (_CxxThrowException_0.c)
 */

// Hidden C++ exception states: #wind=3
_QWORD *__fastcall nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::json_pointer::top(
        __int64 *a1,
        _QWORD *a2)
{
  __int64 v4; // rax
  __int64 v5; // rdx
  _BYTE pExceptionObject[32]; // [rsp+38h] [rbp-30h] BYREF
  __int64 v9; // [rsp+58h] [rbp-10h] BYREF

  if ( *a1 == a1[1] )
  {
    std::domain_error::domain_error((std::domain_error *)pExceptionObject, "JSON pointer has no parent");
    throw (std::domain_error *)pExceptionObject;
  }
  *a2 = 0LL;
  a2[1] = 0LL;
  a2[2] = 0LL;
  v4 = *a1;
  v5 = a1[1];
  if ( *a1 != v5 )
  {
    std::vector<std::string>::_Buy_raw(a2, (v5 - v4) >> 5);
    a2[1] = std::_Uninitialized_copy<std::string *,std::string *,std::allocator<std::string>>(
              *a1,
              a1[1],
              *a2,
              a2,
              0,
              a2,
              a2);
    v4 = *a1;
  }
  std::string::string((__int64)pExceptionObject, v4);
  std::vector<std::string>::_Assign_range<std::string const *>(a2, pExceptionObject, &v9);
  `eh vector destructor iterator'(pExceptionObject, 0x20uLL, 1uLL, (void (*)(void *))std::string::_Tidy_deallocate);
  return a2;
}
