/*
 * XREFs of ??$_Traits_find@U?$char_traits@_W@std@@@std@@YA_KQEB_W_K101@Z @ 0x180049990
 * Callers:
 *     ?ExpandAllowedListEnvironmentString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x180048A50 (-ExpandAllowedListEnvironmentString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_W.c)
 *     ??$find@Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA_KAEBVsz_wstring_view@@_K@Z @ 0x18004994C (--$find@Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA.c)
 *     ?CompareFieldsWithType@FieldComparator@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0U?$optional@VMathOperator@Filters@Diagnostics@Microsoft@@@better_enums@@00010W4_TDH_IN_TYPE@@U?$optional@VComparisonOperator@Filters@Diagnostics@Microsoft@@@7@@Z @ 0x18004AEA4 (-CompareFieldsWithType@FieldComparator@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_.c)
 *     ?UnregisterSettingsEndpoint@SettingsManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_NVEndpointUnregistrationReason@23@@Z @ 0x1800677D8 (-UnregisterSettingsEndpoint@SettingsManager@Diagnostics@Microsoft@@QEAAXV-$basic_st_ea_1800677D8.c)
 *     ?IsUserAccount@Os@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@PEAW4_LSA_USER_ACCOUNT_TYPE@@PEBU_tlgProvider_t@@@Z @ 0x18009FB64 (-IsUserAccount@Os@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_WU-$char_traits@_W@std@.c)
 *     ?SplitToSet@String@Utils@Diagnostics@Microsoft@@SA?AV?$set@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@U?$less@X@2@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@0@Z @ 0x1800B67D0 (-SplitToSet@String@Utils@Diagnostics@Microsoft@@SA-AV-$set@V-$basic_string@_WU-$char_traits@_W@s.c)
 *     ?find@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA_KQEB_W_K@Z @ 0x1800C8518 (-find@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA_KQEB_W_K@Z.c)
 *     ?ExpandPropertyIdentifiers@ScenarioInst@Diagnostics@Microsoft@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x1800EF210 (-ExpandPropertyIdentifiers@ScenarioInst@Diagnostics@Microsoft@@QEBA-AV-$basic_string@_WU-$char_t.c)
 *     ?ExpandRegistryToken@ScenarioInst@Diagnostics@Microsoft@@AEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x1801F05B0 (-ExpandRegistryToken@ScenarioInst@Diagnostics@Microsoft@@AEBA-AV-$basic_string@_WU-$char_traits@.c)
 *     std::_Func_impl_no_alloc__lambda_2baa37169190cb77c9b173c9e78cc2a2__bool_std::basic_string_view_wchar_t_std::char_traits_wchar_t_____::_Do_call @ 0x180220630 (std--_Func_impl_no_alloc__lambda_2baa37169190cb77c9b173c9e78cc2a2__bool_std--basic__ea_180220630.c)
 *     std::_Func_impl_no_alloc__lambda_ecfcdf9f6169fb1be8ba999335d4d5bf__bool_std::basic_string_view_wchar_t_std::char_traits_wchar_t_____::_Do_call @ 0x180226600 (std--_Func_impl_no_alloc__lambda_ecfcdf9f6169fb1be8ba999335d4d5bf__bool_std--basic__ea_180226600.c)
 *     ?ReceiveSetting@DevHealthMonTenant@Diagnostics@Microsoft@@UEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_K00_N0@Z @ 0x180244730 (-ReceiveSetting@DevHealthMonTenant@Diagnostics@Microsoft@@UEAA_NV-$basic_string_view@_WU-$char_t.c)
 *     ?DumpProcessInfo@GetMemoryInfoActionDef@Diagnostics@Microsoft@@AEBAXAEAVXmlWriterFacade@23@AEBU_SYSTEM_PROCESS_INFORMATION@@KW4_EDP_ENFORCEMENT_LEVEL@@AEAVEscalationWorkItemState@23@@Z @ 0x18028B9E0 (-DumpProcessInfo@GetMemoryInfoActionDef@Diagnostics@Microsoft@@AEBAXAEAVXmlWriterFacade@23@AEBU_.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Traits_find<std::char_traits<wchar_t>>(
        __int64 a1,
        unsigned __int64 a2,
        unsigned __int64 a3,
        unsigned __int16 *a4,
        unsigned __int64 a5)
{
  unsigned __int64 v6; // rdx
  __int64 v7; // rsi
  _WORD *v8; // r11
  _WORD *v9; // rcx
  __int64 v10; // rax
  _WORD *v11; // r11
  __int64 v12; // rax
  unsigned __int64 v13; // rcx
  unsigned __int16 *i; // rax
  unsigned __int16 v15; // dx

  if ( a5 > a2 )
    return -1LL;
  v6 = a2 - a5;
  if ( a3 > v6 )
    return -1LL;
  if ( !a5 )
    return a3;
  v7 = a1 + 2 * v6;
  v8 = (_WORD *)(a1 + 2 * a3);
LABEL_5:
  v9 = v8;
  v10 = v7 + 2 - (_QWORD)v8;
  v11 = 0LL;
  v12 = v10 >> 1;
  if ( v12 )
  {
    while ( *v9 != *a4 )
    {
      if ( v12 == 1 )
        goto LABEL_10;
      --v12;
      ++v9;
    }
    v11 = v9;
  }
LABEL_10:
  if ( !v11 )
    return -1LL;
  v13 = a5;
  for ( i = a4; ; ++i )
  {
    v15 = *(unsigned __int16 *)((char *)i + (char *)v11 - (char *)a4);
    if ( v15 < *i || v15 > *i )
    {
      v8 = v11 + 1;
      goto LABEL_5;
    }
    if ( v13 == 1 )
      break;
    --v13;
  }
  return ((__int64)v11 - a1) >> 1;
}
