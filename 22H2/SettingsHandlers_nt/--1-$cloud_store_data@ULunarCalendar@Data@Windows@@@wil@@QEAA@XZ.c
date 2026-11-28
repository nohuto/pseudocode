/*
 * XREFs of ??1?$cloud_store_data@ULunarCalendar@Data@Windows@@@wil@@QEAA@XZ @ 0x1800D69D4
 * Callers:
 *     _SystemSettings::DataModel::CLunarCalendarLanguageSetting::DoGetValueAsyncWork_::_1_::dtor$12 @ 0x1802365C7 (_SystemSettings--DataModel--CLunarCalendarLanguageSetting--DoGetValueAsyncWork_--_1_--dtor$12.c)
 *     __lambda_2ab0eae2480c424f7c7aa5c4fb7797a0_::operator()_::_1_::dtor$6 @ 0x1802369C5 (__lambda_2ab0eae2480c424f7c7aa5c4fb7797a0_--operator()_--_1_--dtor$6.c)
 *     __lambda_fb44d0920ac0e1870d6ed40e337554fa_::_lambda_fb44d0920ac0e1870d6ed40e337554fa__::_1_::dtor$2 @ 0x180236AD4 (__lambda_fb44d0920ac0e1870d6ed40e337554fa_--_lambda_fb44d0920ac0e1870d6ed40e337554fa__--_1_--dto.c)
 *     _wil::cloud_store::unmarshal_Windows::Data::LunarCalendar__::_1_::dtor$0 @ 0x180236B41 (_wil--cloud_store--unmarshal_Windows--Data--LunarCalendar__--_1_--dtor$0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18022A7D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall wil::cloud_store_data<Windows::Data::LunarCalendar>::~cloud_store_data<Windows::Data::LunarCalendar>(
        __int64 a1)
{
  __int64 v1; // rcx
  __int64 result; // rax

  v1 = *(_QWORD *)(a1 + 16);
  if ( v1 )
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
  return result;
}
