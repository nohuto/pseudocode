/*
 * XREFs of ??$MetadataInit@_N@reflection@bond@@YA?AUMetadata@1@AEB_NPEBDW4Modifier@3_bond_enumerators@1@AEBV?$map@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@@Z @ 0x1800B6D30
 * Callers:
 *     _dynamic_initializer_for__Windows::Data::DoNotDisturb::QuietHoursProfile::Schema::s_isInitialized_metadata__ @ 0x180005E60 (_dynamic_initializer_for__Windows--Data--DoNotDisturb--QuietHoursProfile--Schema--s_isInitialize.c)
 *     _dynamic_initializer_for__Windows::Data::DoNotDisturb::QuietHoursSettings::Schema::s_isInitialized_metadata__ @ 0x180005ED0 (_dynamic_initializer_for__Windows--Data--DoNotDisturb--QuietHoursSettings--Schema--s_isInitializ.c)
 *     _dynamic_initializer_for__Windows::Data::DoNotDisturb::QuietMoment::Schema::s_isInitialized_metadata__ @ 0x180005F40 (_dynamic_initializer_for__Windows--Data--DoNotDisturb--QuietMoment--Schema--s_isInitialized_meta.c)
 *     _dynamic_initializer_for__Windows::Data::DoNotDisturb::BoolWithMetadata::Schema::s_value_metadata__ @ 0x1800061F0 (_dynamic_initializer_for__Windows--Data--DoNotDisturb--BoolWithMetadata--Schema--s_value_metadat.c)
 *     _dynamic_initializer_for__Windows::Data::Notifications::QuietHoursProfile::Schema::s_isInitialized_metadata__ @ 0x180006670 (_dynamic_initializer_for__Windows--Data--Notifications--QuietHoursProfile--Schema--s_isInitializ.c)
 *     _dynamic_initializer_for__Windows::Data::Notifications::QuietHoursSettings::Schema::s_isInitialized_metadata__ @ 0x1800066E0 (_dynamic_initializer_for__Windows--Data--Notifications--QuietHoursSettings--Schema--s_isInitiali.c)
 *     _dynamic_initializer_for__Windows::Data::Notifications::QuietMoment::Schema::s_isInitialized_metadata__ @ 0x180006750 (_dynamic_initializer_for__Windows--Data--Notifications--QuietMoment--Schema--s_isInitialized_met.c)
 *     _dynamic_initializer_for__Windows::Data::Notifications::BoolWithMetadata::Schema::s_value_metadata__ @ 0x180006A00 (_dynamic_initializer_for__Windows--Data--Notifications--BoolWithMetadata--Schema--s_value_metada.c)
 * Callees:
 *     ?MetadataInit@reflection@bond@@YA?AUMetadata@2@PEBDW4Modifier@4_bond_enumerators@2@AEBV?$map@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@@Z @ 0x1800660E4 (-MetadataInit@reflection@bond@@YA-AUMetadata@2@PEBDW4Modifier@4_bond_enumerators@2@AEBV-$map@V-$.c)
 */

_QWORD *__fastcall bond::reflection::MetadataInit<bool>(
        _QWORD *a1,
        unsigned __int8 *a2,
        _BYTE *a3,
        __int64 a4,
        _QWORD *a5)
{
  bond::reflection::MetadataInit(a1, a3, (__int64)a3, a5);
  a1[11] = *a2;
  return a1;
}
