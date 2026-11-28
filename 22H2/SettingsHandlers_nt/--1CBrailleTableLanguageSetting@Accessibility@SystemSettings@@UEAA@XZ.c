/*
 * XREFs of ??1CBrailleTableLanguageSetting@Accessibility@SystemSettings@@UEAA@XZ @ 0x18002DC18
 * Callers:
 *     _Microsoft::WRL::Details::Make_SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting__::_1_::dtor$3 @ 0x18022D850 (_Microsoft--WRL--Details--Make_SystemSettings--Accessibility--CBrailleTableLanguageOutputSetting.c)
 *     _Microsoft::WRL::Details::Make_SystemSettings::Accessibility::CBrailleOutputTableTypeSetting__::_1_::dtor$3 @ 0x18022D8E0 (_Microsoft--WRL--Details--Make_SystemSettings--Accessibility--CBrailleOutputTableTypeSetting__--.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18022A7D0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall SystemSettings::Accessibility::CBrailleTableLanguageSetting::~CBrailleTableLanguageSetting(
        SystemSettings::Accessibility::CBrailleTableLanguageSetting *this)
{
  _QWORD *v1; // rbx
  __int64 v2; // rcx

  v1 = (_QWORD *)((char *)this + 32);
  v2 = *((_QWORD *)this + 28);
  if ( v2 )
  {
    v1[24] = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  SystemSettings::DataModel::CGenericAsyncHelper<SystemSettings::DataModel::CSettingBase>::~CGenericAsyncHelper<SystemSettings::DataModel::CSettingBase>(v1);
}
