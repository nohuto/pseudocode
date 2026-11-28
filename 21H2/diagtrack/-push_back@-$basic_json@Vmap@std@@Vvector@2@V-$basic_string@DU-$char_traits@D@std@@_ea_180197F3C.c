/*
 * XREFs of ?push_back@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@QEAAXAEBV12@@Z @ 0x180197F3C
 * Callers:
 *     ??R_lambda_1eefee237c47f6c29a6665e9c4171fb3_@@QEBAXAEAVjson_pointer@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@V23@@Z @ 0x1800E0D00 (--R_lambda_1eefee237c47f6c29a6665e9c4171fb3_@@QEBAXAEAVjson_pointer@-$basic_json@Vmap@std@@Vvect.c)
 * Callees:
 *     ?type_name@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@AEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@XZ @ 0x18007F564 (-type_name@-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@.c)
 *     ??0out_of_range@std@@QEAA@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@1@@Z @ 0x18007F5E8 (--0out_of_range@std@@QEAA@AEBV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@1@@Z.c)
 *     ??$?HDU?$char_traits@D@std@@V?$allocator@D@1@@std@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@0@QEBD$$QEAV10@@Z @ 0x18007F61C (--$-HDU-$char_traits@D@std@@V-$allocator@D@1@@std@@YA-AV-$basic_string@DU-$char_traits@D@std@@V-.c)
 *     ??0json_value@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@QEAA@W4value_t@12@@Z @ 0x180081CF0 (--0json_value@-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V-$allocat.c)
 *     __security_check_cookie @ 0x180148810 (__security_check_cookie.c)
 *     _CxxThrowException_0 @ 0x180149BD4 (_CxxThrowException_0.c)
 *     ??$_Emplace_back_with_unused_capacity@AEBV?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@@?$vector@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@V?$allocator@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@@std@@@std@@AEAAAEAV?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@AEBV23@@Z @ 0x1801873BC (--$_Emplace_back_with_unused_capacity@AEBV-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$c.c)
 *     ??$_Emplace_reallocate@AEBV?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@@?$vector@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@V?$allocator@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@@std@@@std@@QEAAPEAV?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@QEAV23@AEBV23@@Z @ 0x1801873E8 (--$_Emplace_reallocate@AEBV-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@st.c)
 */

unsigned __int64 __fastcall nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::push_back(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v3; // rdi
  _QWORD *v5; // rax
  const char *v6; // rax
  __int64 *v7; // rcx
  __int64 v8; // rdx
  __int64 v10; // [rsp+20h] [rbp-78h] BYREF
  _BYTE pExceptionObject[24]; // [rsp+28h] [rbp-70h] BYREF
  _QWORD v12[4]; // [rsp+40h] [rbp-58h] BYREF
  _BYTE v13[32]; // [rsp+60h] [rbp-38h] BYREF

  v3 = a2;
  if ( *(_BYTE *)a1 )
  {
    if ( *(_BYTE *)a1 != 2 )
    {
      v5 = nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::type_name(
             (_BYTE *)a1,
             v12);
      v6 = (const char *)std::operator+<char>((__int64)v13, (__int64)"cannot use push_back() with ", v5);
      std::out_of_range::out_of_range((std::logic_error *)pExceptionObject, v6);
      throw (std::domain_error *)pExceptionObject;
    }
  }
  else
  {
    *(_BYTE *)a1 = 2;
    LOBYTE(a2) = 2;
    nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::json_value::json_value(
      &v10,
      a2,
      a3);
    *(_QWORD *)(a1 + 8) = v10;
  }
  v7 = *(__int64 **)(a1 + 8);
  v8 = v7[1];
  if ( v7[2] == v8 )
    return std::vector<nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>>::_Emplace_reallocate<nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator> const &>(
             v7,
             v8,
             v3);
  else
    return std::vector<nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>>::_Emplace_back_with_unused_capacity<nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator> const &>(
             (__int64)v7,
             v3);
}
