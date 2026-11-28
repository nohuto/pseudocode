/*
 * XREFs of ??_GCAltActivationInstructions@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18007FA50
 * Callers:
 *     <none>
 * Callees:
 *     ??1CAltActivationInstructions@DataModel@SystemSettings@@UEAA@XZ @ 0x18007FA8C (--1CAltActivationInstructions@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180225D10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

SystemSettings::DataModel::CAltActivationInstructions *__fastcall SystemSettings::DataModel::CAltActivationInstructions::`scalar deleting destructor'(
        SystemSettings::DataModel::CAltActivationInstructions *this,
        char a2)
{
  SystemSettings::DataModel::CAltActivationInstructions::~CAltActivationInstructions(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
