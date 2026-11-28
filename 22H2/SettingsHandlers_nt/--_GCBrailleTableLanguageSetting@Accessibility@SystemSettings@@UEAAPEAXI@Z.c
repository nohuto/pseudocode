/*
 * XREFs of ??_GCBrailleTableLanguageSetting@Accessibility@SystemSettings@@UEAAPEAXI@Z @ 0x18002DC58
 * Callers:
 *     ??_ECBrailleTableLanguageSetting@Accessibility@SystemSettings@@WCA@EAAPEAXI@Z @ 0x1800409D0 (--_ECBrailleTableLanguageSetting@Accessibility@SystemSettings@@WCA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1?$CGenericAsyncHelper@VCSettingBase@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAA@XZ @ 0x180016768 (--1-$CGenericAsyncHelper@VCSettingBase@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAA.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180225D10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18022A7D0 (_guard_dispatch_icall_nop.c)
 */

SystemSettings::Accessibility::CBrailleTableLanguageSetting *__fastcall SystemSettings::Accessibility::CBrailleTableLanguageSetting::`scalar deleting destructor'(
        SystemSettings::Accessibility::CBrailleTableLanguageSetting *this,
        char a2)
{
  __int64 v4; // rcx

  v4 = *((_QWORD *)this + 28);
  if ( v4 )
  {
    *((_QWORD *)this + 28) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  SystemSettings::DataModel::CGenericAsyncHelper<SystemSettings::DataModel::CSettingBase>::~CGenericAsyncHelper<SystemSettings::DataModel::CSettingBase>((_QWORD *)this + 4);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
