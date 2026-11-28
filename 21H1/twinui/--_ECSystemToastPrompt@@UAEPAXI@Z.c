/*
 * XREFs of ??_ECSystemToastPrompt@@UAEPAXI@Z @ 0x102FC670
 * Callers:
 *     <none>
 * Callees:
 *     ??1CSystemToastPrompt@@UAE@XZ @ 0x102FC5B2 (--1CSystemToastPrompt@@UAE@XZ.c)
 */

CSystemToastPrompt *__thiscall CSystemToastPrompt::`vector deleting destructor'(CSystemToastPrompt *this, char a2)
{
  CSystemToastPrompt::~CSystemToastPrompt(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
