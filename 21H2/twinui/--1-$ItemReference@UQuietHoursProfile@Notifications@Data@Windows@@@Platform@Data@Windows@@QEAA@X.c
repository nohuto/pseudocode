/*
 * XREFs of ??1?$ItemReference@UQuietHoursProfile@Notifications@Data@Windows@@@Platform@Data@Windows@@QEAA@XZ @ 0x1800DDC1C
 * Callers:
 *     _wil::make_cloud_store_data_reference_Windows::Data::DoNotDisturb::QuietHoursProfile__::_1_::dtor$0 @ 0x1800DBF35 (_wil--make_cloud_store_data_reference_Windows--Data--DoNotDisturb--QuietHoursProfile__--_1_--dto.c)
 *     _wil::make_cloud_store_data_reference_Windows::Data::Notifications::QuietMoment__::_1_::dtor$0 @ 0x1800DC014 (_wil--make_cloud_store_data_reference_Windows--Data--Notifications--QuietMoment__--_1_--dtor$0.c)
 *     _wil::make_cloud_store_data_reference_Windows::Data::DoNotDisturb::QuietMoment__::_1_::dtor$0 @ 0x1800DC111 (_wil--make_cloud_store_data_reference_Windows--Data--DoNotDisturb--QuietMoment__--_1_--dtor$0.c)
 *     _CloudDataStoreMigratorEvents::MigrateQuietHoursProfileToCDS_::_1_::dtor$1 @ 0x1800DF921 (_CloudDataStoreMigratorEvents--MigrateQuietHoursProfileToCDS_--_1_--dtor$1.c)
 *     _CloudDataStoreMigratorEvents::MigrateQuietHoursProfileToCDS_::_1_::dtor$3 @ 0x1800DF945 (_CloudDataStoreMigratorEvents--MigrateQuietHoursProfileToCDS_--_1_--dtor$3.c)
 *     _CloudDataStoreMigratorEvents::MigrateQuietMomentSettingsToCDS_::_1_::dtor$1 @ 0x1800E0236 (_CloudDataStoreMigratorEvents--MigrateQuietMomentSettingsToCDS_--_1_--dtor$1.c)
 *     _CloudDataStoreMigratorEvents::MigrateQuietMomentSettingsToCDS_::_1_::dtor$3 @ 0x1800E025A (_CloudDataStoreMigratorEvents--MigrateQuietMomentSettingsToCDS_--_1_--dtor$3.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x180067320 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 */

void __fastcall Windows::Data::Platform::ItemReference<Windows::Data::Notifications::QuietHoursProfile>::~ItemReference<Windows::Data::Notifications::QuietHoursProfile>(
        void **a1)
{
  std::wstring::_Tidy(a1 + 4, 1, 0LL);
  std::wstring::_Tidy(a1, 1, 0LL);
}
