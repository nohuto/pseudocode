/*
 * XREFs of ?expect@parser@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@AEBAXW4token_type@lexer@23@@Z @ 0x18007B240
 * Callers:
 *     ?parse@parser@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@QEAA?AV23@XZ @ 0x18007BCDC (-parse@parser@-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V-$allocat.c)
 *     ?parse_internal@parser@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@AEAA?AV23@_N@Z @ 0x18007FB90 (-parse_internal@parser@-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAXXZ @ 0x18002CB30 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEAAXXZ.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@QEBD@Z @ 0x18007A7E8 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@QEBD@Z.c)
 *     ??0out_of_range@std@@QEAA@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@1@@Z @ 0x18007F7D8 (--0out_of_range@std@@QEAA@AEBV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@1@@Z.c)
 *     ??$?HDU?$char_traits@D@std@@V?$allocator@D@1@@std@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@0@QEBD$$QEAV10@@Z @ 0x18007F80C (--$-HDU-$char_traits@D@std@@V-$allocator@D@1@@std@@YA-AV-$basic_string@DU-$char_traits@D@std@@V-.c)
 *     ?append@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z @ 0x180081604 (-append@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z.c)
 *     ??$?HDU?$char_traits@D@std@@V?$allocator@D@1@@std@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@0@$$QEAV10@QEBD@Z @ 0x180137004 (--$-HDU-$char_traits@D@std@@V-$allocator@D@1@@std@@YA-AV-$basic_string@DU-$char_tra_ea_180137004.c)
 *     __security_check_cookie @ 0x1801490F0 (__security_check_cookie.c)
 *     _CxxThrowException_0 @ 0x18014A4B4 (_CxxThrowException_0.c)
 *     ?get_token_string@lexer@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@QEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@XZ @ 0x18016DA1C (-get_token_string@lexer@-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@.c)
 *     ?token_type_name@lexer@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@SA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4token_type@123@@Z @ 0x18016DA48 (-token_type_name@lexer@-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V.c)
 */

// Hidden C++ exception states: #wind=7
void __fastcall nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::parser::expect(
        __int64 a1,
        int a2)
{
  __int64 token_string; // rax
  __int64 v4; // rax
  char v5; // bl
  __int64 v6; // rax
  char *pExceptionObject[4]; // [rsp+28h] [rbp-B0h] BYREF
  _QWORD Src[4]; // [rsp+48h] [rbp-90h] BYREF
  char *v9[4]; // [rsp+68h] [rbp-70h] BYREF
  char *v10[4]; // [rsp+88h] [rbp-50h] BYREF
  char *v11[4]; // [rsp+A8h] [rbp-30h] BYREF

  if ( a2 != *(_DWORD *)(a1 + 72) )
  {
    std::string::string(Src, "parse error - unexpected ");
    if ( *(_DWORD *)(a1 + 72) == 12 )
    {
      token_string = nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::lexer::get_token_string(
                       a1 + 80,
                       v10);
      v4 = std::operator+<char>(v9, "'", token_string);
      std::operator+<char>(v11, v4, "'");
      v5 = 7;
    }
    else
    {
      nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::lexer::token_type_name(pExceptionObject);
      v5 = 8;
    }
    std::string::append(Src);
    if ( (v5 & 8) != 0 )
    {
      v5 &= ~8u;
      std::string::_Tidy_deallocate(pExceptionObject);
    }
    if ( (v5 & 4) != 0 )
    {
      v5 &= ~4u;
      std::string::_Tidy_deallocate(v11);
    }
    if ( (v5 & 2) != 0 )
    {
      v5 &= ~2u;
      std::string::_Tidy_deallocate(v9);
    }
    if ( (v5 & 1) != 0 )
      std::string::_Tidy_deallocate(v10);
    v6 = nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::lexer::token_type_name(v9);
    std::operator+<char>(v10, "; expected ", v6);
    std::string::append(Src);
    std::string::_Tidy_deallocate(v10);
    std::string::_Tidy_deallocate(v9);
    std::out_of_range::out_of_range(pExceptionObject, Src);
    throw (std::invalid_argument *)pExceptionObject;
  }
}
