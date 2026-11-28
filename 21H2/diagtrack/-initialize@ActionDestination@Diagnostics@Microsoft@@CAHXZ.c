/*
 * XREFs of ?initialize@ActionDestination@Diagnostics@Microsoft@@CAHXZ @ 0x1801451BC
 * Callers:
 *     Microsoft::Diagnostics::better_enums::_data_ActionDestination::_dynamic_initializer_for___force_initialization__ @ 0x180011110 (Microsoft--Diagnostics--better_enums--_data_ActionDestination--_dynamic_initializer_for___force_.c)
 *     ?ExecuteAction@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBVIActionDef@23@_K11AEAUDetailedResults@123@AEAVEscalationWorkItemState@23@AEA_K_N5@Z @ 0x1801FDB38 (-ExecuteAction@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBVIActionDef@23@_K11AEAUDetailed.c)
 * Callees:
 *     ?_trim_names@better_enums@@YAXPEBQEBDPEAPEBDPEAD_K@Z @ 0x180157D94 (-_trim_names@better_enums@@YAXPEBQEBDPEAPEBDPEAD_K@Z.c)
 */

__int64 Microsoft::Diagnostics::ActionDestination::initialize(void)
{
  unsigned __int64 v1; // [rsp+20h] [rbp-8h]

  if ( !`Microsoft::Diagnostics::better_enums::_data_ActionDestination::_initialized'::`2'::value )
  {
    better_enums::_trim_names(
      (better_enums *)off_1802E5C38,
      (const char *const *)&`Microsoft::Diagnostics::better_enums::_data_ActionDestination::_name_array'::`2'::value,
      (const char **)`Microsoft::Diagnostics::better_enums::_data_ActionDestination::_name_storage'::`2'::storage,
      (char *)3,
      v1);
    `Microsoft::Diagnostics::better_enums::_data_ActionDestination::_initialized'::`2'::value = 1;
  }
  return 0LL;
}
