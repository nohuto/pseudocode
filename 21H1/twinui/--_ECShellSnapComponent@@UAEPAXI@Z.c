/*
 * XREFs of ??_ECShellSnapComponent@@UAEPAXI@Z @ 0x10385935
 * Callers:
 *     ??_ECShellSnapComponent@@WM@AEPAXI@Z @ 0x10161A40 (--_ECShellSnapComponent@@WM@AEPAXI@Z.c)
 * Callees:
 *     ??1CShellSnapComponent@@UAE@XZ @ 0x103856D6 (--1CShellSnapComponent@@UAE@XZ.c)
 */

CShellSnapComponent *__thiscall CShellSnapComponent::`vector deleting destructor'(CShellSnapComponent *this, char a2)
{
  CShellSnapComponent::~CShellSnapComponent(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
