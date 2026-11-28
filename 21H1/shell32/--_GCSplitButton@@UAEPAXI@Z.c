/*
 * XREFs of ??_GCSplitButton@@UAEPAXI@Z @ 0x698F27E0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CSplitButton@@UAE@XZ @ 0x698F2807 (--1CSplitButton@@UAE@XZ.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

CSplitButton *__thiscall CSplitButton::`scalar deleting destructor'(CSplitButton *this, char a2)
{
  CSplitButton::~CSplitButton(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0xAC);
  return this;
}
