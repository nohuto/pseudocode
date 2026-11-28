/*
 * XREFs of ??_ECAutoHideConsciousScrollBarsSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18005AEA0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CGenericAsyncHelper@VCDwordRangeSetting@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAA@XZ @ 0x18005AEDC (--1-$CGenericAsyncHelper@VCDwordRangeSetting@DataModel@SystemSettings@@@DataModel@SystemSettings.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802272B0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

SystemSettings::DataModel::CAutoHideConsciousScrollBarsSetting *__fastcall SystemSettings::DataModel::CAutoHideConsciousScrollBarsSetting::`vector deleting destructor'(
        SystemSettings::DataModel::CAutoHideConsciousScrollBarsSetting *this,
        char a2)
{
  SystemSettings::DataModel::CGenericAsyncHelper<SystemSettings::DataModel::CDwordRangeSetting>::~CGenericAsyncHelper<SystemSettings::DataModel::CDwordRangeSetting>();
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
