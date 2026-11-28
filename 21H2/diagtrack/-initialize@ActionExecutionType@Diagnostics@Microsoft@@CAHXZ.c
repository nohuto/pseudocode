/*
 * XREFs of ?initialize@ActionExecutionType@Diagnostics@Microsoft@@CAHXZ @ 0x180140ECC
 * Callers:
 *     Microsoft::Diagnostics::better_enums::_data_ActionExecutionType::_dynamic_initializer_for___force_initialization__ @ 0x1800111B0 (Microsoft--Diagnostics--better_enums--_data_ActionExecutionType--_dynamic_initializer_for___forc.c)
 *     ?_to_string@ActionExecutionType@Diagnostics@Microsoft@@QEBAPEBDXZ @ 0x180140E4C (-_to_string@ActionExecutionType@Diagnostics@Microsoft@@QEBAPEBDXZ.c)
 * Callees:
 *     ?_trim_names@better_enums@@YAXPEBQEBDPEAPEBDPEAD_K@Z @ 0x180157D94 (-_trim_names@better_enums@@YAXPEBQEBDPEAPEBDPEAD_K@Z.c)
 */

__int64 Microsoft::Diagnostics::ActionExecutionType::initialize(void)
{
  unsigned __int64 v1; // [rsp+20h] [rbp-8h]

  if ( !`Microsoft::Diagnostics::better_enums::_data_ActionExecutionType::_initialized'::`2'::value )
  {
    better_enums::_trim_names(
      (better_enums *)off_1802E5F10,
      (const char *const *)&`Microsoft::Diagnostics::better_enums::_data_ActionExecutionType::_name_array'::`2'::value,
      (const char **)`Microsoft::Diagnostics::better_enums::_data_ActionExecutionType::_name_storage'::`2'::storage,
      (char *)2,
      v1);
    `Microsoft::Diagnostics::better_enums::_data_ActionExecutionType::_initialized'::`2'::value = 1;
  }
  return 0LL;
}
