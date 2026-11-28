/*
 * XREFs of ??$?HDU?$char_traits@D@std@@V?$allocator@D@1@@std@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@0@QEBDAEBV10@@Z @ 0x1800E22F0
 * Callers:
 *     ?get_checked@json_pointer@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@AEBAAEAV23@PEAV23@@Z @ 0x1800DEB18 (-get_checked@json_pointer@-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std.c)
 *     ?patch@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@QEBA?AV12@AEBV12@@Z @ 0x1800E0F78 (-patch@-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@.c)
 *     ??R_lambda_8efeabe87f16c0d9f8450f16518847a7_@@QEBAAEAV?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@0_N@Z @ 0x1800E1BA0 (--R_lambda_8efeabe87f16c0d9f8450f16518847a7_@@QEBAAEAV-$basic_json@Vmap@std@@Vvector@2@V-$basic_.c)
 *     ?get_unchecked@json_pointer@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@AEBAAEAV23@PEAV23@@Z @ 0x1800E27DC (-get_unchecked@json_pointer@-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@s.c)
 *     ?CoalesceSelfDiagnosisProfiles@ScenarioManager@Diagnostics@Microsoft@@QEAA?AV?$map@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPairLessPred@23@V?$allocator@U?$pair@$$CBUScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@@std@@@5@@std@@AEBV?$unordered_map@U_GUID@@V?$shared_ptr@$$CBVSelfDiagProfileDef@Diagnostics@Microsoft@@@std@@U?$hash@U_GUID@@@3@U?$equal_to@U_GUID@@@3@V?$allocator@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBVSelfDiagProfileDef@Diagnostics@Microsoft@@@std@@@std@@@3@@5@@Z @ 0x180105674 (-CoalesceSelfDiagnosisProfiles@ScenarioManager@Diagnostics@Microsoft@@QEAA-AV-$map@UScenarioDbLo.c)
 *     ?UpdateEncodedPayload@InsertEventRecordWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180271734 (-UpdateEncodedPayload@InsertEventRecordWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@QE.c)
 *     _nlohmann::basic_json_std::map_std::vector_std::basic_string_char_std::char_traits_char__std::allocator_char____bool___int64_unsigned___int64_double_std::allocator_::at_::_1_::catch$6 @ 0x1802BE8DB (_nlohmann--basic_json_std--map_std--vector_std--basic_string_char_std--char_traits__ea_1802BE8DB.c)
 *     _nlohmann::basic_json_std::map_std::vector_std::basic_string_char_std::char_traits_char__std::allocator_char____bool___int64_unsigned___int64_double_std::allocator_::at_::_1_::catch$4 @ 0x1802BE946 (_nlohmann--basic_json_std--map_std--vector_std--basic_string_char_std--char_traits__ea_1802BE946.c)
 * Callees:
 *     ?reserve@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_K@Z @ 0x18007B3F8 (-reserve@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAX_K@Z.c)
 *     ?append@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z @ 0x180081414 (-append@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
const void **__fastcall std::operator+<char>(const void **Src, _BYTE *a2, _QWORD *a3)
{
  _QWORD *v3; // rdi
  size_t v6; // rsi
  __int64 v7; // rdx
  size_t v8; // r8

  v3 = a3;
  Src[2] = 0LL;
  Src[3] = (const void *)15;
  *(_BYTE *)Src = 0;
  v6 = -1LL;
  v7 = -1LL;
  do
    ++v7;
  while ( a2[v7] );
  std::string::reserve(Src, a3[2] + v7);
  do
    ++v6;
  while ( a2[v6] );
  std::string::append(Src, a2, v6);
  v8 = v3[2];
  if ( v3[3] >= 0x10uLL )
    v3 = (_QWORD *)*v3;
  std::string::append(Src, v3, v8);
  return Src;
}
