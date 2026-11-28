/*
 * XREFs of ??_GCAuthenticationManager@@EAEPAXI@Z @ 0x102011F0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CAuthenticationManager@@EAE@XZ @ 0x10200D2F (--1CAuthenticationManager@@EAE@XZ.c)
 */

CAuthenticationManager *__thiscall CAuthenticationManager::`scalar deleting destructor'(
        CAuthenticationManager *this,
        char a2)
{
  CAuthenticationManager::~CAuthenticationManager(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
