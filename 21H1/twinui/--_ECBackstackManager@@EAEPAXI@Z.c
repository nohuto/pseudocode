/*
 * XREFs of ??_ECBackstackManager@@EAEPAXI@Z @ 0x101D4DF0
 * Callers:
 *     ??_ECBackstackManager@@GM@AEPAXI@Z @ 0x10157760 (--_ECBackstackManager@@GM@AEPAXI@Z.c)
 * Callees:
 *     ??1CBackstackManager@@EAE@XZ @ 0x101D4D9A (--1CBackstackManager@@EAE@XZ.c)
 */

CBackstackManager *__thiscall CBackstackManager::`vector deleting destructor'(CBackstackManager *this, char a2)
{
  CBackstackManager::~CBackstackManager(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
