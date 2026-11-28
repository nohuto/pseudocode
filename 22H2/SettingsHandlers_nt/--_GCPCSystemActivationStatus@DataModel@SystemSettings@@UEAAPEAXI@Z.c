/*
 * XREFs of ??_GCPCSystemActivationStatus@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18007DC30
 * Callers:
 *     <none>
 * Callees:
 *     ??1CPCSystemActivationStatus@DataModel@SystemSettings@@UEAA@XZ @ 0x18007DC6C (--1CPCSystemActivationStatus@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180225D10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

SystemSettings::DataModel::CPCSystemActivationStatus *__fastcall SystemSettings::DataModel::CPCSystemActivationStatus::`scalar deleting destructor'(
        SystemSettings::DataModel::CPCSystemActivationStatus *this,
        char a2)
{
  SystemSettings::DataModel::CPCSystemActivationStatus::~CPCSystemActivationStatus(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
