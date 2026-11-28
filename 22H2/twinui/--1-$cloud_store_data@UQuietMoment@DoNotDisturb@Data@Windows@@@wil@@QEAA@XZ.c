/*
 * XREFs of ??1?$cloud_store_data@UQuietMoment@DoNotDisturb@Data@Windows@@@wil@@QEAA@XZ @ 0x1800DBCD0
 * Callers:
 *     _wil::details::RunFeatureDispatch__lambda_2c78266f0651f40579b05d0ff1285177__&__::_1_::dtor$0 @ 0x1800D581D (_wil--details--RunFeatureDispatch__lambda_2c78266f0651f40579b05d0ff1285177__-__--_1_--dtor$0.c)
 *     _wil::details::RunFeatureDispatch__lambda_debcb0026eff91acc619fff51beac2d1__&__::_1_::dtor$0 @ 0x1800D5AD5 (_wil--details--RunFeatureDispatch__lambda_debcb0026eff91acc619fff51beac2d1__-__--_1_--dtor$0.c)
 *     _wil::cloud_store::unmarshal_Windows::Data::Notifications::QuietMoment__::_1_::dtor$0 @ 0x1800DB074 (_wil--cloud_store--unmarshal_Windows--Data--Notifications--QuietMoment__--_1_--dtor$0.c)
 *     ?MigrateQuietMomentSettingsToCDS@CloudDataStoreMigratorEvents@@AEAAXQEBG@Z @ 0x1800DDCF8 (-MigrateQuietMomentSettingsToCDS@CloudDataStoreMigratorEvents@@AEAAXQEBG@Z.c)
 *     _CloudDataStoreMigratorEvents::MigrateQuietMomentSettingsToCDS_::_1_::dtor$2 @ 0x1800DE0DE (_CloudDataStoreMigratorEvents--MigrateQuietMomentSettingsToCDS_--_1_--dtor$2.c)
 *     _CloudDataStoreMigratorEvents::MigrateQuietMomentSettingsToCDS_::_1_::dtor$4 @ 0x1800DE0F6 (_CloudDataStoreMigratorEvents--MigrateQuietMomentSettingsToCDS_--_1_--dtor$4.c)
 *     ?Run@?$functor_wrapper_other@AEAV_lambda_2c78266f0651f40579b05d0ff1285177_@@V?$cloud_store_data@UQuietMoment@Notifications@Data@Windows@@@wil@@@details@wil@@UEAAJXZ @ 0x1800DE380 (-Run@-$functor_wrapper_other@AEAV_lambda_2c78266f0651f40579b05d0ff1285177_@@V-$cloud_store_data@.c)
 *     _wil::details::functor_wrapper_other__lambda_2c78266f0651f40579b05d0ff1285177__&_wil::cloud_store_data_Windows::Data::Notifications::QuietMoment___::Run_::_1_::dtor$0 @ 0x1800DE44A (_wil--details--functor_wrapper_other__lambda_2c78266f0651f40579b05d0ff1285177__-_wil--cloud_stor.c)
 *     ?Run@?$functor_wrapper_other@AEAV_lambda_debcb0026eff91acc619fff51beac2d1_@@V?$cloud_store_data@UQuietMoment@DoNotDisturb@Data@Windows@@@wil@@@details@wil@@UEAAJXZ @ 0x1800DE7C0 (-Run@-$functor_wrapper_other@AEAV_lambda_debcb0026eff91acc619fff51beac2d1_@@V-$cloud_store_data@.c)
 *     _wil::details::functor_wrapper_other__lambda_debcb0026eff91acc619fff51beac2d1__&_wil::cloud_store_data_Windows::Data::DoNotDisturb::QuietMoment___::Run_::_1_::dtor$0 @ 0x1800DE88A (_wil--details--functor_wrapper_other__lambda_debcb0026eff91acc619fff51beac2d1__-_wil--cloud_stor.c)
 * Callees:
 *     ??1?$com_ptr_t@UIPackageManagerInternal@Internal@Deployment@Management@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x1800C1D48 (--1-$com_ptr_t@UIPackageManagerInternal@Internal@Deployment@Management@Windows@@Uerr_exception_p.c)
 */

void __fastcall wil::cloud_store_data<Windows::Data::DoNotDisturb::QuietMoment>::~cloud_store_data<Windows::Data::DoNotDisturb::QuietMoment>(
        __int64 a1)
{
  wil::com_ptr_t<Windows::Management::Deployment::Internal::IPackageManagerInternal,wil::err_exception_policy>::~com_ptr_t<Windows::Management::Deployment::Internal::IPackageManagerInternal,wil::err_exception_policy>((__int64 *)(a1 + 80));
  std::wstring::_Tidy((void **)(a1 + 8), 1, 0LL);
}
