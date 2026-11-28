/*
 * XREFs of ??_E?$CAsyncListSetting@VCDayOfWeek@DataModel@SystemSettings@@P6AJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800D28B0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CAsyncListSetting@VCRegionHome@DataModel@SystemSettings@@P6AJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z@DataModel@SystemSettings@@UEAA@XZ @ 0x1800D49C0 (--1-$CAsyncListSetting@VCRegionHome@DataModel@SystemSettings@@P6AJPEBUSettingDBItem@23@PEAPEAUIS.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180225D10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void *__fastcall SystemSettings::DataModel::CAsyncListSetting<SystemSettings::DataModel::CDayOfWeek,long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>::`vector deleting destructor'(
        void *Block,
        char a2)
{
  SystemSettings::DataModel::CAsyncListSetting<SystemSettings::DataModel::CRegionHome,long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>::~CAsyncListSetting<SystemSettings::DataModel::CRegionHome,long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>();
  if ( (a2 & 1) != 0 )
    operator delete(Block);
  return Block;
}
