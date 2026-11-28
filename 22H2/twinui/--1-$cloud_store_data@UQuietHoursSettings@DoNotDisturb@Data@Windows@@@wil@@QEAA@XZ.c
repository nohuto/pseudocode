/*
 * XREFs of ??1?$cloud_store_data@UQuietHoursSettings@DoNotDisturb@Data@Windows@@@wil@@QEAA@XZ @ 0x1800DBCA4
 * Callers:
 *     _wil::details::RunFeatureDispatch__lambda_66888a197600b708b2c114d0674b3bfb__&__::_1_::dtor$0 @ 0x1800D5902 (_wil--details--RunFeatureDispatch__lambda_66888a197600b708b2c114d0674b3bfb__-__--_1_--dtor$0.c)
 *     _wil::details::RunFeatureDispatch__lambda_dcacbdc4dedda4dd65f68d4fe6910631__&__::_1_::dtor$0 @ 0x1800D59E6 (_wil--details--RunFeatureDispatch__lambda_dcacbdc4dedda4dd65f68d4fe6910631__-__--_1_--dtor$0.c)
 *     _wil::cloud_store::unmarshal_Windows::Data::Notifications::QuietHoursSettings__::_1_::dtor$0 @ 0x1800DAD77 (_wil--cloud_store--unmarshal_Windows--Data--Notifications--QuietHoursSettings__--_1_--dtor$0.c)
 *     ?MigrateQuietHoursSettingsToCDS@CloudDataStoreMigratorEvents@@AEAAXXZ @ 0x1800DD840 (-MigrateQuietHoursSettingsToCDS@CloudDataStoreMigratorEvents@@AEAAXXZ.c)
 *     _CloudDataStoreMigratorEvents::MigrateQuietHoursSettingsToCDS_::_1_::dtor$1 @ 0x1800DDC40 (_CloudDataStoreMigratorEvents--MigrateQuietHoursSettingsToCDS_--_1_--dtor$1.c)
 *     _CloudDataStoreMigratorEvents::MigrateQuietHoursSettingsToCDS_::_1_::dtor$5 @ 0x1800DDCB0 (_CloudDataStoreMigratorEvents--MigrateQuietHoursSettingsToCDS_--_1_--dtor$5.c)
 *     ?Run@?$functor_wrapper_other@AEAV_lambda_66888a197600b708b2c114d0674b3bfb_@@V?$cloud_store_data@UQuietHoursSettings@DoNotDisturb@Data@Windows@@@wil@@@details@wil@@UEAAJXZ @ 0x1800DE540 (-Run@-$functor_wrapper_other@AEAV_lambda_66888a197600b708b2c114d0674b3bfb_@@V-$cloud_store_data@.c)
 *     _wil::details::functor_wrapper_other__lambda_66888a197600b708b2c114d0674b3bfb__&_wil::cloud_store_data_Windows::Data::DoNotDisturb::QuietHoursSettings___::Run_::_1_::dtor$0 @ 0x1800DE5F0 (_wil--details--functor_wrapper_other__lambda_66888a197600b708b2c114d0674b3bfb__-_wil--cloud_stor.c)
 *     ?Run@?$functor_wrapper_other@AEAV_lambda_dcacbdc4dedda4dd65f68d4fe6910631_@@V?$cloud_store_data@UQuietHoursSettings@Notifications@Data@Windows@@@wil@@@details@wil@@UEAAJXZ @ 0x1800DE6F0 (-Run@-$functor_wrapper_other@AEAV_lambda_dcacbdc4dedda4dd65f68d4fe6910631_@@V-$cloud_store_data@.c)
 *     _wil::details::functor_wrapper_other__lambda_dcacbdc4dedda4dd65f68d4fe6910631__&_wil::cloud_store_data_Windows::Data::Notifications::QuietHoursSettings___::Run_::_1_::dtor$0 @ 0x1800DE7A0 (_wil--details--functor_wrapper_other__lambda_dcacbdc4dedda4dd65f68d4fe6910631__-_wil--cloud_stor.c)
 * Callees:
 *     ??1?$com_ptr_t@UIPackageManagerInternal@Internal@Deployment@Management@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x1800C1D48 (--1-$com_ptr_t@UIPackageManagerInternal@Internal@Deployment@Management@Windows@@Uerr_exception_p.c)
 */

void __fastcall wil::cloud_store_data<Windows::Data::DoNotDisturb::QuietHoursSettings>::~cloud_store_data<Windows::Data::DoNotDisturb::QuietHoursSettings>(
        __int64 a1)
{
  wil::com_ptr_t<Windows::Management::Deployment::Internal::IPackageManagerInternal,wil::err_exception_policy>::~com_ptr_t<Windows::Management::Deployment::Internal::IPackageManagerInternal,wil::err_exception_policy>((__int64 *)(a1 + 56));
  std::wstring::_Tidy((void **)(a1 + 8), 1, 0LL);
}
