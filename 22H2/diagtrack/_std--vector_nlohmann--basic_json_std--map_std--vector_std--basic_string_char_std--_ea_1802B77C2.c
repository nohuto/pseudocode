/*
 * XREFs of _std::vector_nlohmann::basic_json_std::map_std::vector_std::basic_string_char_std::char_traits_char__std::allocator_char____bool___int64_unsigned___int64_double_std::allocator__std::allocator_nlohmann::basic_json_std::map_std::vector_std::basic_string_char_std::char_traits_char__std::allocator_char____bool___int64_unsigned___int64_double_std::allocator_____::_Insert_range_nlohmann::basic_json_std::map_std::vector_std::basic_string_char_std::char_traits_char__std::allocator_char____bool___int64_unsigned___int64_double_std::allocator_____::_1_::catch$2 @ 0x1802B77C2
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Destroy_range@V?$allocator@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@@std@@@std@@YAXPEAV?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@0AEAV?$allocator@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@@0@@Z @ 0x18007FAAC (--$_Destroy_range@V-$allocator@V-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits.c)
 *     ??$_Uninitialized_move@PEAV?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@PEAV12@V?$allocator@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@@std@@@std@@YAPEAV?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@QEAV12@0PEAV12@AEAV?$allocator@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@@0@@Z @ 0x180116F18 (--$_Uninitialized_move@PEAV-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@st.c)
 *     _CxxThrowException_0 @ 0x18014A4B4 (_CxxThrowException_0.c)
 *     ??$_Move_unchecked@PEAV?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@PEAV12@@std@@YAPEAV?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@PEAV12@00@Z @ 0x1801884E4 (--$_Move_unchecked@PEAV-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V.c)
 */

void __fastcall __noreturn std::vector_nlohmann::basic_json_std::map_std::vector_std::basic_string_char_std::char_traits_char__std::allocator_char____bool___int64_unsigned___int64_double_std::allocator__std::allocator_nlohmann::basic_json_std::map_std::vector_std::basic_string_char_std::char_traits_char__std::allocator_char____bool___int64_unsigned___int64_double_std::allocator_____::_Insert_range_nlohmann::basic_json_std::map_std::vector_std::basic_string_char_std::char_traits_char__std::allocator_char____bool___int64_unsigned___int64_double_std::allocator_____::_1_::catch_2(
        __int64 a1,
        _QWORD *a2)
{
  _BYTE *v3; // r8
  __int64 v4; // rbx
  char *v5; // rsi
  __int64 v6; // rdi
  __int64 v7; // rbx

  v3 = (_BYTE *)a2[15];
  v4 = (__int64)&v3[32 * a2[17]];
  v5 = &v3[16 * a2[17]];
  std::_Uninitialized_move<nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator> *,nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator> *,std::allocator<nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>>>(
    (__int64)v5,
    v4,
    v3);
  v6 = a2[14];
  std::_Move_unchecked<nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator> *,nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator> *>(
    v4,
    *(_QWORD *)(v6 + 8),
    v5);
  v7 = a2[4];
  std::_Destroy_range<std::allocator<nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>>>(
    v7,
    *(_QWORD *)(v6 + 8));
  *(_QWORD *)(v6 + 8) = v7;
  throw;
}
