/*
 * XREFs of ??_GCWakeUI@@EAEPAXI@Z @ 0x69C425C0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??1CWakeUI@@EAE@XZ @ 0x69C4242E (--1CWakeUI@@EAE@XZ.c)
 */

CWakeUI *__thiscall CWakeUI::`scalar deleting destructor'(CWakeUI *this, char a2)
{
  CWakeUI::~CWakeUI(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
