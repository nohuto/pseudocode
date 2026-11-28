/*
 * XREFs of ??_ECredentialResetHostAppManager@@UAEPAXI@Z @ 0x103F5180
 * Callers:
 *     <none>
 * Callees:
 *     ??1CXHHostAppManagerBase@@MAE@XZ @ 0x103F504A (--1CXHHostAppManagerBase@@MAE@XZ.c)
 */

CredentialResetHostAppManager *__thiscall CredentialResetHostAppManager::`vector deleting destructor'(
        CredentialResetHostAppManager *this,
        char a2)
{
  *((_DWORD *)this + 18) = -1073741823;
  CXHHostAppManagerBase::~CXHHostAppManagerBase(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
