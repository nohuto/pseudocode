/*
 * XREFs of ??_GDevicesFlowExperienceFlowCF@@EAEPAXI@Z @ 0x10357230
 * Callers:
 *     <none>
 * Callees:
 *     ??1DevicesFlowExperienceFlowCF@@EAE@XZ @ 0x103571BD (--1DevicesFlowExperienceFlowCF@@EAE@XZ.c)
 */

DevicesFlowExperienceFlowCF *__thiscall DevicesFlowExperienceFlowCF::`scalar deleting destructor'(
        DevicesFlowExperienceFlowCF *this,
        char a2)
{
  DevicesFlowExperienceFlowCF::~DevicesFlowExperienceFlowCF(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
