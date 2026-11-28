/*
 * XREFs of ??_GCShortcut@@EAEPAXI@Z @ 0x69CCD296
 * Callers:
 *     ??_ECShortcut@@GM@AEPAXI@Z @ 0x699B4680 (--_ECShortcut@@GM@AEPAXI@Z.c)
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??1CShortcut@@EAE@XZ @ 0x69CCD225 (--1CShortcut@@EAE@XZ.c)
 */

CShortcut *__thiscall CShortcut::`scalar deleting destructor'(CShortcut *this, char a2)
{
  CShortcut::~CShortcut(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
