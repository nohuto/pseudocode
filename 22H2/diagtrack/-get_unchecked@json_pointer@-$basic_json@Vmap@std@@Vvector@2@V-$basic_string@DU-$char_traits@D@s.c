/*
 * XREFs of ?get_unchecked@json_pointer@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@AEBAAEAV23@PEAV23@@Z @ 0x1800E29CC
 * Callers:
 *     ??R_lambda_1eefee237c47f6c29a6665e9c4171fb3_@@QEBAXAEAVjson_pointer@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@V23@@Z @ 0x1800E0EF0 (--R_lambda_1eefee237c47f6c29a6665e9c4171fb3_@@QEBAXAEAVjson_pointer@-$basic_json@Vmap@std@@Vvect.c)
 *     ?patch@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@QEBA?AV12@AEBV12@@Z @ 0x1800E1168 (-patch@-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@.c)
 * Callees:
 *     ??A?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@QEAAAEAV01@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x18007F4A0 (--A-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@2@_.c)
 *     ??0out_of_range@std@@QEAA@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@1@@Z @ 0x18007F7D8 (--0out_of_range@std@@QEAA@AEBV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@1@@Z.c)
 *     ?stoi@std@@YAHAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@1@PEA_KH@Z @ 0x1800DEFBC (-stoi@std@@YAHAEBV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@1@PEA_KH@Z.c)
 *     ??$?HDU?$char_traits@D@std@@V?$allocator@D@1@@std@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@0@QEBDAEBV10@@Z @ 0x1800E24E0 (--$-HDU-$char_traits@D@std@@V-$allocator@D@1@@std@@YA-AV-$basic_string@DU-$char_tra_ea_1800E24E0.c)
 *     ??0domain_error@std@@QEAA@PEBD@Z @ 0x1800E2FFC (--0domain_error@std@@QEAA@PEBD@Z.c)
 *     ??$?HDU?$char_traits@D@std@@V?$allocator@D@1@@std@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@0@$$QEAV10@QEBD@Z @ 0x180137004 (--$-HDU-$char_traits@D@std@@V-$allocator@D@1@@std@@YA-AV-$basic_string@DU-$char_tra_ea_180137004.c)
 *     __security_check_cookie @ 0x1801490F0 (__security_check_cookie.c)
 *     _CxxThrowException_0 @ 0x18014A4B4 (_CxxThrowException_0.c)
 *     ??A?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@QEAAAEAV01@_K@Z @ 0x180189F00 (--A-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V-$alloc_ea_180189F00.c)
 */

// Hidden C++ exception states: #wind=2
char *__fastcall nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::json_pointer::get_unchecked(
        __int64 *a1,
        char *a2)
{
  char *v2; // rdi
  __int64 v3; // rbx
  __int64 v4; // rsi
  _BYTE *v5; // rax
  _BYTE *v6; // rax
  __int64 v7; // rdx
  int v8; // eax
  char *v9; // rax
  const void **v10; // rax
  const char *v11; // rax
  _BYTE pExceptionObject[24]; // [rsp+20h] [rbp-68h] BYREF
  const void *Src; // [rsp+38h] [rbp-50h] BYREF
  char v15[32]; // [rsp+58h] [rbp-30h] BYREF

  v2 = a2;
  v3 = *a1;
  v4 = a1[1];
  while ( v3 != v4 )
  {
    if ( *v2 == 1 )
    {
      v9 = (char *)nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::operator[](
                     v2,
                     (const void **)v3);
    }
    else
    {
      if ( *v2 != 2 )
      {
        v10 = std::operator+<char>(&Src, "unresolved reference token '", (_QWORD *)v3);
        v11 = (const char *)std::operator+<char>(v15, v10, "'");
        std::out_of_range::out_of_range((std::logic_error *)pExceptionObject, v11);
        throw (std::out_of_range *)pExceptionObject;
      }
      if ( *(_QWORD *)(v3 + 16) > 1uLL )
      {
        v5 = (_BYTE *)v3;
        if ( *(_QWORD *)(v3 + 24) >= 0x10uLL )
          v5 = *(_BYTE **)v3;
        if ( *v5 == 48 )
        {
          std::domain_error::domain_error((std::domain_error *)pExceptionObject, "array index must not begin with '0'");
          throw (std::domain_error *)pExceptionObject;
        }
      }
      v6 = (_BYTE *)v3;
      if ( *(_QWORD *)(v3 + 24) >= 0x10uLL )
        v6 = *(_BYTE **)v3;
      if ( *(_QWORD *)(v3 + 16) == 1LL && *v6 == 45 )
      {
        v7 = (__int64)(*(_QWORD *)(*((_QWORD *)v2 + 1) + 8LL) - **((_QWORD **)v2 + 1)) >> 4;
      }
      else
      {
        std::stoi((char *)v3, a2);
        v7 = v8;
      }
      v9 = (char *)nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::operator[](
                     v2,
                     v7);
    }
    v2 = v9;
    v3 += 32LL;
  }
  return v2;
}
