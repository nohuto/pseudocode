/*
 * XREFs of ??_GAvailableNetworksExperienceFlowCF@@EAEPAXI@Z @ 0x10357B50
 * Callers:
 *     <none>
 * Callees:
 *     ??1AvailableNetworksExperienceFlowCF@@EAE@XZ @ 0x10357B01 (--1AvailableNetworksExperienceFlowCF@@EAE@XZ.c)
 */

AvailableNetworksExperienceFlowCF *__thiscall AvailableNetworksExperienceFlowCF::`scalar deleting destructor'(
        AvailableNetworksExperienceFlowCF *this,
        char a2)
{
  AvailableNetworksExperienceFlowCF::~AvailableNetworksExperienceFlowCF(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
