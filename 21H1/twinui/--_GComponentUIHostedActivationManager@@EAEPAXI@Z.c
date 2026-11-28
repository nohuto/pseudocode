/*
 * XREFs of ??_GComponentUIHostedActivationManager@@EAEPAXI@Z @ 0x103137E0
 * Callers:
 *     <none>
 * Callees:
 *     ??1ComponentUIHostedActivationManager@@EAE@XZ @ 0x103134C8 (--1ComponentUIHostedActivationManager@@EAE@XZ.c)
 */

ComponentUIHostedActivationManager *__thiscall ComponentUIHostedActivationManager::`scalar deleting destructor'(
        ComponentUIHostedActivationManager *this,
        char a2)
{
  ComponentUIHostedActivationManager::~ComponentUIHostedActivationManager(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
