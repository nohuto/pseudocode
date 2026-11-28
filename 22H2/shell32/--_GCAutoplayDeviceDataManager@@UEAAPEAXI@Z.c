/*
 * XREFs of ??_GCAutoplayDeviceDataManager@@UEAAPEAXI@Z @ 0x18045CE00
 * Callers:
 *     <none>
 * Callees:
 *     ??1CAutoplayDeviceDataManager@@UEAA@XZ @ 0x1800B2848 (--1CAutoplayDeviceDataManager@@UEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x18011460C (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

CAutoplayDeviceDataManager *__fastcall CAutoplayDeviceDataManager::`scalar deleting destructor'(
        CAutoplayDeviceDataManager *this,
        char a2)
{
  CAutoplayDeviceDataManager::~CAutoplayDeviceDataManager(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x50);
  return this;
}
