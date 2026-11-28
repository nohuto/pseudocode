/*
 * XREFs of ?initialize@FieldAggregationMode@Diagnostics@Microsoft@@CAHXZ @ 0x180145200
 * Callers:
 *     Microsoft::Diagnostics::better_enums::_data_FieldAggregationMode::_dynamic_initializer_for___force_initialization__ @ 0x1800110D0 (Microsoft--Diagnostics--better_enums--_data_FieldAggregationMode--_dynamic_initializer_for___for.c)
 *     ?_to_string@FieldAggregationMode@Diagnostics@Microsoft@@QEBAPEBDXZ @ 0x180237F10 (-_to_string@FieldAggregationMode@Diagnostics@Microsoft@@QEBAPEBDXZ.c)
 * Callees:
 *     ?_trim_names@better_enums@@YAXPEBQEBDPEAPEBDPEAD_K@Z @ 0x180157D94 (-_trim_names@better_enums@@YAXPEBQEBDPEAPEBDPEAD_K@Z.c)
 */

__int64 Microsoft::Diagnostics::FieldAggregationMode::initialize(void)
{
  unsigned __int64 v1; // [rsp+20h] [rbp-8h]

  if ( !`Microsoft::Diagnostics::better_enums::_data_FieldAggregationMode::_initialized'::`2'::value )
  {
    better_enums::_trim_names(
      (better_enums *)off_1802E6230,
      (const char *const *)&`Microsoft::Diagnostics::better_enums::_data_FieldAggregationMode::_name_array'::`2'::value,
      (const char **)`Microsoft::Diagnostics::better_enums::_data_FieldAggregationMode::_name_storage'::`2'::storage,
      (char *)7,
      v1);
    `Microsoft::Diagnostics::better_enums::_data_FieldAggregationMode::_initialized'::`2'::value = 1;
  }
  return 0LL;
}
