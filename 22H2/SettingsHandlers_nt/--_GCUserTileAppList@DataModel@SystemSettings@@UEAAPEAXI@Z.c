/*
 * XREFs of ??_GCUserTileAppList@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18016E104
 * Callers:
 *     ??_ECUserTileAppList@DataModel@SystemSettings@@WCA@EAAPEAXI@Z @ 0x1801711B0 (--_ECUserTileAppList@DataModel@SystemSettings@@WCA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CUserTileAppList@DataModel@SystemSettings@@UEAA@XZ @ 0x18016DC90 (--1CUserTileAppList@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180225D10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

RTL_SRWLOCK *__fastcall SystemSettings::DataModel::CUserTileAppList::`scalar deleting destructor'(
        RTL_SRWLOCK *this,
        char a2)
{
  SystemSettings::DataModel::CUserTileAppList::~CUserTileAppList(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
