/*
 * XREFs of ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18020DC18
 * Callers:
 *     ?MigrateQuietHoursSettingsToCDS@CloudDataStoreMigratorEvents@@AEAAXXZ @ 0x1800DD840 (-MigrateQuietHoursSettingsToCDS@CloudDataStoreMigratorEvents@@AEAAXXZ.c)
 *     ?MigrateQuietMomentSettingsToCDS@CloudDataStoreMigratorEvents@@AEAAXQEBG@Z @ 0x1800DDCF8 (-MigrateQuietMomentSettingsToCDS@CloudDataStoreMigratorEvents@@AEAAXQEBG@Z.c)
 *     ?Run@?$functor_wrapper_other@AEAV_lambda_2c78266f0651f40579b05d0ff1285177_@@V?$cloud_store_data@UQuietMoment@Notifications@Data@Windows@@@wil@@@details@wil@@UEAAJXZ @ 0x1800DE380 (-Run@-$functor_wrapper_other@AEAV_lambda_2c78266f0651f40579b05d0ff1285177_@@V-$cloud_store_data@.c)
 *     ?Run@?$functor_wrapper_other@AEAV_lambda_66888a197600b708b2c114d0674b3bfb_@@V?$cloud_store_data@UQuietHoursSettings@DoNotDisturb@Data@Windows@@@wil@@@details@wil@@UEAAJXZ @ 0x1800DE540 (-Run@-$functor_wrapper_other@AEAV_lambda_66888a197600b708b2c114d0674b3bfb_@@V-$cloud_store_data@.c)
 *     ?Run@?$functor_wrapper_other@AEAV_lambda_dcacbdc4dedda4dd65f68d4fe6910631_@@V?$cloud_store_data@UQuietHoursSettings@Notifications@Data@Windows@@@wil@@@details@wil@@UEAAJXZ @ 0x1800DE6F0 (-Run@-$functor_wrapper_other@AEAV_lambda_dcacbdc4dedda4dd65f68d4fe6910631_@@V-$cloud_store_data@.c)
 *     ?Run@?$functor_wrapper_other@AEAV_lambda_debcb0026eff91acc619fff51beac2d1_@@V?$cloud_store_data@UQuietMoment@DoNotDisturb@Data@Windows@@@wil@@@details@wil@@UEAAJXZ @ 0x1800DE7C0 (-Run@-$functor_wrapper_other@AEAV_lambda_debcb0026eff91acc619fff51beac2d1_@@V-$cloud_store_data@.c)
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x180181EA4 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 */

_QWORD *__fastcall std::wstring::operator=(_QWORD *a1, _QWORD *a2)
{
  if ( a1 != a2 )
    std::wstring::assign(a1, a2, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
  return a1;
}
