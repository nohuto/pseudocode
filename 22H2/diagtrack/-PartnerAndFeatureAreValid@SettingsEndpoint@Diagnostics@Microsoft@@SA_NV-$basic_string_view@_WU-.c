/*
 * XREFs of ?PartnerAndFeatureAreValid@SettingsEndpoint@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x180134434
 * Callers:
 *     ?UnregisterSettingsEndpoint@SettingsManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_NVEndpointUnregistrationReason@23@@Z @ 0x1800677D8 (-UnregisterSettingsEndpoint@SettingsManager@Diagnostics@Microsoft@@QEAAXV-$basic_st_ea_1800677D8.c)
 *     ?RegisterSettingsEndpoint@SettingsManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0VSettingsType@23@VSettingsPriority@23@VSettingsRegistrationType@23@VSettingsPayloadType@23@VSettingsParseType@23@VSettingsCreationType@23@0_N77@Z @ 0x18019650C (-RegisterSettingsEndpoint@SettingsManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$.c)
 *     ?RegisterSettingsEndpoint@SettingsManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VSettingsType@23@VSettingsPriority@23@VSettingsRegistrationType@23@VSettingsPayloadType@23@VSettingsParseType@23@VSettingsCreationType@23@0_N77@Z @ 0x18019670C (-RegisterSettingsEndpoint@SettingsManager@Diagnostics@Microsoft@@QEAAXV-$basic_stri_ea_18019670C.c)
 * Callees:
 *     ??$all_of@V?$_String_view_iterator@U?$char_traits@_W@std@@@std@@V_lambda_82ff05655160eb5256fe12dd6f69d113_@@@std@@YA_NV?$_String_view_iterator@U?$char_traits@_W@std@@@0@0V_lambda_82ff05655160eb5256fe12dd6f69d113_@@@Z @ 0x18013449C (--$all_of@V-$_String_view_iterator@U-$char_traits@_W@std@@@std@@V_lambda_82ff05655160eb5256fe12d.c)
 */

bool __fastcall Microsoft::Diagnostics::SettingsEndpoint::PartnerAndFeatureAreValid(__m128i *a1, __m128i *a2)
{
  char v3; // bl

  v3 = 0;
  if ( (unsigned __int8)std::all_of<std::_String_view_iterator<std::char_traits<wchar_t>>,_lambda_82ff05655160eb5256fe12dd6f69d113_>(
                          a1->m128i_i64[0],
                          a1->m128i_i64[0] + 2 * _mm_srli_si128(*a1, 8).m128i_u64[0]) )
    return (unsigned __int8)std::all_of<std::_String_view_iterator<std::char_traits<wchar_t>>,_lambda_82ff05655160eb5256fe12dd6f69d113_>(
                              a2->m128i_i64[0],
                              a2->m128i_i64[0] + 2 * _mm_srli_si128(*a2, 8).m128i_u64[0]) != 0;
  return v3;
}
