/*
 * XREFs of _CloudDataStoreMigratorEvents::MigrateQuietMomentSettingsToCDS_::_1_::dtor$4 @ 0x1800DE0F6
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CloudDataStoreMigratorEvents::MigrateQuietMomentSettingsToCDS_::_1_::dtor_4(__int64 a1, __int64 a2)
{
  wil::cloud_store_data<Windows::Data::DoNotDisturb::QuietMoment>::~cloud_store_data<Windows::Data::DoNotDisturb::QuietMoment>(a2 + 288);
}
