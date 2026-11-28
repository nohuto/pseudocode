/*
 * XREFs of ??_ECpu@@UAEPAXI@Z @ 0x1026CA70
 * Callers:
 *     <none>
 * Callees:
 *     ??1Cpu@@UAE@XZ @ 0x1027A508 (--1Cpu@@UAE@XZ.c)
 */

Cpu *__thiscall Cpu::`vector deleting destructor'(Cpu *this, char a2)
{
  Cpu::~Cpu(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
