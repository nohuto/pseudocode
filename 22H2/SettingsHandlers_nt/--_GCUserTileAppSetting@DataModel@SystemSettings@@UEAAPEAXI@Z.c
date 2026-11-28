/*
 * XREFs of ??_GCUserTileAppSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18016DA80
 * Callers:
 *     <none>
 * Callees:
 *     ??1CUserTileAppSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x18016D3F4 (--1CUserTileAppSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180225D10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

SystemSettings::DataModel::CUserTileAppSetting *__fastcall SystemSettings::DataModel::CUserTileAppSetting::`scalar deleting destructor'(
        SystemSettings::DataModel::CUserTileAppSetting *this,
        char a2)
{
  SystemSettings::DataModel::CUserTileAppSetting::~CUserTileAppSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
