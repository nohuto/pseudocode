/*
 * XREFs of ??_GCActivationBenefitMessage@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18007C9A0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CActivationBenefitMessage@DataModel@SystemSettings@@UEAA@XZ @ 0x18007C9DC (--1CActivationBenefitMessage@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180225D10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

SystemSettings::DataModel::CActivationBenefitMessage *__fastcall SystemSettings::DataModel::CActivationBenefitMessage::`scalar deleting destructor'(
        SystemSettings::DataModel::CActivationBenefitMessage *this,
        char a2)
{
  SystemSettings::DataModel::CActivationBenefitMessage::~CActivationBenefitMessage(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
