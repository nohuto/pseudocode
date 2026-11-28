/*
 * XREFs of ??1?$out_param_t@V?$com_ptr_t@UICloudStoreDataWatcher@Cloud@Storage@Internal@Windows@@Uerr_exception_policy@wil@@@wil@@@details@wil@@QEAA@XZ @ 0x180272A3C
 * Callers:
 *     __lambda_97ac61f2f6f49fd46980235355eadd02_::operator()_::_1_::dtor$2 @ 0x1800C7652 (__lambda_97ac61f2f6f49fd46980235355eadd02_--operator()_--_1_--dtor$2.c)
 *     ??$unmarshal@UQuietHoursProfile@Notifications@Data@Windows@@@cloud_store@wil@@CA?AV?$cloud_store_data@UQuietHoursProfile@Notifications@Data@Windows@@@1@PEAUICloudStoreData@Cloud@Storage@Internal@Windows@@W4cloud_store_load_options@1@@Z @ 0x1800DA870 (--$unmarshal@UQuietHoursProfile@Notifications@Data@Windows@@@cloud_store@wil@@CA-AV-$cloud_store.c)
 *     _wil::cloud_store::unmarshal_Windows::Data::Notifications::QuietHoursProfile__::_1_::dtor$2 @ 0x1800DAABE (_wil--cloud_store--unmarshal_Windows--Data--Notifications--QuietHoursProfile__--_1_--dtor$2.c)
 *     ??$unmarshal@UQuietHoursSettings@DoNotDisturb@Data@Windows@@@cloud_store@wil@@CA?AV?$cloud_store_data@UQuietHoursSettings@DoNotDisturb@Data@Windows@@@1@PEAUICloudStoreData@Cloud@Storage@Internal@Windows@@W4cloud_store_load_options@1@@Z @ 0x1800DAB34 (--$unmarshal@UQuietHoursSettings@DoNotDisturb@Data@Windows@@@cloud_store@wil@@CA-AV-$cloud_store.c)
 *     _wil::cloud_store::unmarshal_Windows::Data::Notifications::QuietHoursSettings__::_1_::dtor$2 @ 0x1800DADAD (_wil--cloud_store--unmarshal_Windows--Data--Notifications--QuietHoursSettings__--_1_--dtor$2.c)
 *     ??$unmarshal@UQuietMoment@Notifications@Data@Windows@@@cloud_store@wil@@CA?AV?$cloud_store_data@UQuietMoment@Notifications@Data@Windows@@@1@PEAUICloudStoreData@Cloud@Storage@Internal@Windows@@W4cloud_store_load_options@1@@Z @ 0x1800DAE24 (--$unmarshal@UQuietMoment@Notifications@Data@Windows@@@cloud_store@wil@@CA-AV-$cloud_store_data@.c)
 *     _wil::cloud_store::unmarshal_Windows::Data::Notifications::QuietMoment__::_1_::dtor$2 @ 0x1800DB0AA (_wil--cloud_store--unmarshal_Windows--Data--Notifications--QuietMoment__--_1_--dtor$2.c)
 *     _wil::cloud_store::subscribe_internal_Windows::Data::Input::RadialControllerSettings__::_1_::dtor$4 @ 0x1802714EE (_wil--cloud_store--subscribe_internal_Windows--Data--Input--RadialControllerSetting_ea_1802714EE.c)
 *     _wil::cloud_store::unmarshal_Windows::Data::Input::RadialControllerSettings__::_1_::dtor$2 @ 0x1802718D3 (_wil--cloud_store--unmarshal_Windows--Data--Input--RadialControllerSettings__--_1_--dtor$2.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800E5AB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall wil::details::out_param_t<wil::com_ptr_t<Windows::Internal::Storage::Cloud::ICloudStoreDataWatcher,wil::err_exception_policy>>::~out_param_t<wil::com_ptr_t<Windows::Internal::Storage::Cloud::ICloudStoreDataWatcher,wil::err_exception_policy>>(
        __int64 **a1)
{
  __int64 v1; // r8
  __int64 result; // rax

  if ( *((_BYTE *)a1 + 16) )
  {
    v1 = **a1;
    result = (__int64)a1[1];
    **a1 = result;
    if ( v1 )
      return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
  }
  return result;
}
