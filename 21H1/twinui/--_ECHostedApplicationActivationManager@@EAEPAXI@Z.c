/*
 * XREFs of ??_ECHostedApplicationActivationManager@@EAEPAXI@Z @ 0x101B4CD0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CHostedApplicationActivationManager@@EAE@XZ @ 0x101B4A9B (--1CHostedApplicationActivationManager@@EAE@XZ.c)
 */

CHostedApplicationActivationManager *__thiscall CHostedApplicationActivationManager::`vector deleting destructor'(
        CHostedApplicationActivationManager *this,
        char a2)
{
  CHostedApplicationActivationManager::~CHostedApplicationActivationManager(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
