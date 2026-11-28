/*
 * XREFs of ??_GComponentUIHostedActivationManager@@EEAAPEAXI@Z @ 0x18030A6E0
 * Callers:
 *     ??_EComponentUIHostedActivationManager@@GJA@EAAPEAXI@Z @ 0x1800F2F20 (--_EComponentUIHostedActivationManager@@GJA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1ComponentUIHostedActivationManager@@EEAA@XZ @ 0x18030A2A8 (--1ComponentUIHostedActivationManager@@EEAA@XZ.c)
 */

ComponentUIHostedActivationManager *__fastcall ComponentUIHostedActivationManager::`scalar deleting destructor'(
        ComponentUIHostedActivationManager *this,
        char a2)
{
  ComponentUIHostedActivationManager::~ComponentUIHostedActivationManager(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
