/*
 * XREFs of ??_GCSendToMenu@@EAEPAXI@Z @ 0x69C6C800
 * Callers:
 *     ?Release@CSendToMenu@@UAGKXZ @ 0x69C6CEC0 (-Release@CSendToMenu@@UAGKXZ.c)
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??1CSendToMenu@@EAE@XZ @ 0x69C6C6EF (--1CSendToMenu@@EAE@XZ.c)
 */

CSendToMenu *__thiscall CSendToMenu::`scalar deleting destructor'(CSendToMenu *this, char a2)
{
  CSendToMenu::~CSendToMenu(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
