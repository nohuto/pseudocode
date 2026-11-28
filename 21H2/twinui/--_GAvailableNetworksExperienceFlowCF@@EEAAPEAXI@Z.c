/*
 * XREFs of ??_GAvailableNetworksExperienceFlowCF@@EEAAPEAXI@Z @ 0x180361850
 * Callers:
 *     <none>
 * Callees:
 *     ??1AvailableNetworksExperienceFlowCF@@EEAA@XZ @ 0x180361800 (--1AvailableNetworksExperienceFlowCF@@EEAA@XZ.c)
 */

AvailableNetworksExperienceFlowCF *__fastcall AvailableNetworksExperienceFlowCF::`scalar deleting destructor'(
        AvailableNetworksExperienceFlowCF *this,
        char a2)
{
  AvailableNetworksExperienceFlowCF::~AvailableNetworksExperienceFlowCF(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
