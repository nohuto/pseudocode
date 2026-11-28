/*
 * XREFs of ??_ECActionExecutionBrokerCF@@EEAAPEAXI@Z @ 0x180134640
 * Callers:
 *     <none>
 * Callees:
 *     ??1CActionExecutionBrokerCF@@EEAA@XZ @ 0x180134288 (--1CActionExecutionBrokerCF@@EEAA@XZ.c)
 */

CActionExecutionBrokerCF *__fastcall CActionExecutionBrokerCF::`vector deleting destructor'(
        CActionExecutionBrokerCF *this,
        char a2)
{
  CActionExecutionBrokerCF::~CActionExecutionBrokerCF(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
