/*
 * XREFs of ??_ECPCSystemRegistrationMessage@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18007E500
 * Callers:
 *     <none>
 * Callees:
 *     ??1CPCSystemRegistrationMessage@DataModel@SystemSettings@@UEAA@XZ @ 0x18007E53C (--1CPCSystemRegistrationMessage@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802272B0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

SystemSettings::DataModel::CPCSystemRegistrationMessage *__fastcall SystemSettings::DataModel::CPCSystemRegistrationMessage::`vector deleting destructor'(
        SystemSettings::DataModel::CPCSystemRegistrationMessage *this,
        char a2)
{
  SystemSettings::DataModel::CPCSystemRegistrationMessage::~CPCSystemRegistrationMessage(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
