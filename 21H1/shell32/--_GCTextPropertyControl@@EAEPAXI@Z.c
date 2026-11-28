/*
 * XREFs of ??_GCTextPropertyControl@@EAEPAXI@Z @ 0x698C8990
 * Callers:
 *     ?Release@CPropertyControlBase@@UAGKXZ @ 0x698C8940 (-Release@CPropertyControlBase@@UAGKXZ.c)
 *     ??_ECTextPropertyControl@@G7AEPAXI@Z @ 0x699ACA20 (--_ECTextPropertyControl@@G7AEPAXI@Z.c)
 * Callees:
 *     ??1CTextPropertyControl@@EAE@XZ @ 0x698C89B7 (--1CTextPropertyControl@@EAE@XZ.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

CTextPropertyControl *__thiscall CTextPropertyControl::`scalar deleting destructor'(
        CTextPropertyControl *this,
        char a2)
{
  CTextPropertyControl::~CTextPropertyControl(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0xF8);
  return this;
}
