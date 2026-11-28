/*
 * XREFs of _CloudDataStoreMigratorEvents::MigrateQuietHoursSettingsToCDS_::_1_::dtor$1 @ 0x1800DDC40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CloudDataStoreMigratorEvents::MigrateQuietHoursSettingsToCDS_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  wil::cloud_store_data<Windows::Data::DoNotDisturb::QuietHoursSettings>::~cloud_store_data<Windows::Data::DoNotDisturb::QuietHoursSettings>(a2 + 256);
}
