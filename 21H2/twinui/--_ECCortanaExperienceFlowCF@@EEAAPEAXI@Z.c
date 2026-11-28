/*
 * XREFs of ??_ECCortanaExperienceFlowCF@@EEAAPEAXI@Z @ 0x1803620C0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CCortanaExperienceFlowCF@@EEAA@XZ @ 0x180362084 (--1CCortanaExperienceFlowCF@@EEAA@XZ.c)
 */

CCortanaExperienceFlowCF *__fastcall CCortanaExperienceFlowCF::`vector deleting destructor'(
        CCortanaExperienceFlowCF *this,
        char a2)
{
  CCortanaExperienceFlowCF::~CCortanaExperienceFlowCF(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
