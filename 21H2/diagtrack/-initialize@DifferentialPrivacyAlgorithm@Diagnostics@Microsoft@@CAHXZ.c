/*
 * XREFs of ?initialize@DifferentialPrivacyAlgorithm@Diagnostics@Microsoft@@CAHXZ @ 0x1801419C8
 * Callers:
 *     Microsoft::Diagnostics::better_enums::_data_DifferentialPrivacyAlgorithm::_dynamic_initializer_for___force_initialization__ @ 0x180011150 (Microsoft--Diagnostics--better_enums--_data_DifferentialPrivacyAlgorithm--_dynamic_initializer_f.c)
 *     ?_to_string@DifferentialPrivacyAlgorithm@Diagnostics@Microsoft@@QEBAPEBDXZ @ 0x180141948 (-_to_string@DifferentialPrivacyAlgorithm@Diagnostics@Microsoft@@QEBAPEBDXZ.c)
 * Callees:
 *     ?_trim_names@better_enums@@YAXPEBQEBDPEAPEBDPEAD_K@Z @ 0x180157D94 (-_trim_names@better_enums@@YAXPEBQEBDPEAPEBDPEAD_K@Z.c)
 */

__int64 Microsoft::Diagnostics::DifferentialPrivacyAlgorithm::initialize(void)
{
  unsigned __int64 v1; // [rsp+20h] [rbp-8h]

  if ( !`Microsoft::Diagnostics::better_enums::_data_DifferentialPrivacyAlgorithm::_initialized'::`2'::value )
  {
    better_enums::_trim_names(
      (better_enums *)off_1802E6438,
      (const char *const *)&`Microsoft::Diagnostics::better_enums::_data_DifferentialPrivacyAlgorithm::_name_array'::`2'::value,
      (const char **)`Microsoft::Diagnostics::better_enums::_data_DifferentialPrivacyAlgorithm::_name_storage'::`2'::storage,
      (char *)2,
      v1);
    `Microsoft::Diagnostics::better_enums::_data_DifferentialPrivacyAlgorithm::_initialized'::`2'::value = 1;
  }
  return 0LL;
}
