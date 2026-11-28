/*
 * XREFs of ??_ECAppCrusher@@UAEPAXI@Z @ 0x101B0FF2
 * Callers:
 *     ??_ECAppCrusher@@WBE@AEPAXI@Z @ 0x10155270 (--_ECAppCrusher@@WBE@AEPAXI@Z.c)
 * Callees:
 *     ??1CAppCrusher@@UAE@XZ @ 0x101B0AA4 (--1CAppCrusher@@UAE@XZ.c)
 */

CAppCrusher *__thiscall CAppCrusher::`vector deleting destructor'(CAppCrusher *this, char a2)
{
  CAppCrusher::~CAppCrusher(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
