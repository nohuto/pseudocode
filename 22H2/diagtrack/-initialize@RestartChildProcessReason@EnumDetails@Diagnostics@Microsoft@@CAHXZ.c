/*
 * XREFs of ?initialize@RestartChildProcessReason@EnumDetails@Diagnostics@Microsoft@@CAHXZ @ 0x1801459C4
 * Callers:
 *     Microsoft::Diagnostics::EnumDetails::better_enums::_data_RestartChildProcessReason::_dynamic_initializer_for___force_initialization__ @ 0x180011140 (Microsoft--Diagnostics--EnumDetails--better_enums--_data_RestartChildProcessReason--_dynamic_ini.c)
 *     ?RestartChildProcess@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXVRestartChildProcessReason@EnumDetails@23@@Z @ 0x1801B7688 (-RestartChildProcess@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXVRestartChildProcessRea.c)
 * Callees:
 *     ?_trim_names@better_enums@@YAXPEBQEBDPEAPEBDPEAD_K@Z @ 0x180158664 (-_trim_names@better_enums@@YAXPEBQEBDPEAPEBDPEAD_K@Z.c)
 */

__int64 Microsoft::Diagnostics::EnumDetails::RestartChildProcessReason::initialize(void)
{
  unsigned __int64 v1; // [rsp+20h] [rbp-8h]

  if ( !`Microsoft::Diagnostics::EnumDetails::better_enums::_data_RestartChildProcessReason::_initialized'::`2'::value )
  {
    better_enums::_trim_names(
      (better_enums *)off_1802E3990,
      (const char *const *)&`Microsoft::Diagnostics::EnumDetails::better_enums::_data_RestartChildProcessReason::_name_array'::`2'::value,
      (const char **)`Microsoft::Diagnostics::EnumDetails::better_enums::_data_RestartChildProcessReason::_name_storage'::`2'::storage,
      (char *)3,
      v1);
    `Microsoft::Diagnostics::EnumDetails::better_enums::_data_RestartChildProcessReason::_initialized'::`2'::value = 1;
  }
  return 0LL;
}
