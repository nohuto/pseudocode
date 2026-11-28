/*
 * XREFs of ??_GCActivationBuyKeyActivated@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180079C70
 * Callers:
 *     <none>
 * Callees:
 *     ??1CActivationBuyKey@DataModel@SystemSettings@@UEAA@XZ @ 0x180079CAC (--1CActivationBuyKey@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802272B0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

SystemSettings::DataModel::CActivationBuyKeyActivated *__fastcall SystemSettings::DataModel::CActivationBuyKeyActivated::`scalar deleting destructor'(
        SystemSettings::DataModel::CActivationBuyKeyActivated *this,
        char a2)
{
  SystemSettings::DataModel::CActivationBuyKey::~CActivationBuyKey(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
