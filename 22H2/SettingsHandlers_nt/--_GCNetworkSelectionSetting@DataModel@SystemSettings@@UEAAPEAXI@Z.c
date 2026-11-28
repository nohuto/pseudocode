/*
 * XREFs of ??_GCNetworkSelectionSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18009B4B4
 * Callers:
 *     ??_ECNetworkSelectionSetting@DataModel@SystemSettings@@WEA@EAAPEAXI@Z @ 0x18009C2F0 (--_ECNetworkSelectionSetting@DataModel@SystemSettings@@WEA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CNetworkSelectionSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x180099D54 (--1CNetworkSelectionSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180225D10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

SystemSettings::DataModel::CNetworkSelectionSetting *__fastcall SystemSettings::DataModel::CNetworkSelectionSetting::`scalar deleting destructor'(
        SystemSettings::DataModel::CNetworkSelectionSetting *this,
        char a2)
{
  SystemSettings::DataModel::CNetworkSelectionSetting::~CNetworkSelectionSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
