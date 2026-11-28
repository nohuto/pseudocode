/*
 * XREFs of ??_GCPrivacyCapabilityMasterStateSingleton@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800A5B10
 * Callers:
 *     <none>
 * Callees:
 *     ??1CPrivacyCapabilityMasterStateSingleton@DataModel@SystemSettings@@UEAA@XZ @ 0x1800A5B4C (--1CPrivacyCapabilityMasterStateSingleton@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802272B0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

SystemSettings::DataModel::CPrivacyCapabilityMasterStateSingleton *__fastcall SystemSettings::DataModel::CPrivacyCapabilityMasterStateSingleton::`scalar deleting destructor'(
        SystemSettings::DataModel::CPrivacyCapabilityMasterStateSingleton *this,
        char a2)
{
  SystemSettings::DataModel::CPrivacyCapabilityMasterStateSingleton::~CPrivacyCapabilityMasterStateSingleton(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
