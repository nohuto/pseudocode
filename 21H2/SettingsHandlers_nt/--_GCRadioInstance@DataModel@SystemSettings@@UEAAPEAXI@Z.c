/*
 * XREFs of ??_GCRadioInstance@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18015A1E0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CRadioInstance@DataModel@SystemSettings@@UEAA@XZ @ 0x18015A21C (--1CRadioInstance@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802272B0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

SystemSettings::DataModel::CRadioInstance *__fastcall SystemSettings::DataModel::CRadioInstance::`scalar deleting destructor'(
        SystemSettings::DataModel::CRadioInstance *this,
        char a2)
{
  SystemSettings::DataModel::CRadioInstance::~CRadioInstance(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
