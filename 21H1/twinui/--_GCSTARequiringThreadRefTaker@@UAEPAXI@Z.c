/*
 * XREFs of ??_GCSTARequiringThreadRefTaker@@UAEPAXI@Z @ 0x101A1750
 * Callers:
 *     <none>
 * Callees:
 *     ??1CThreadRefTaker@@UAE@XZ @ 0x100A676D (--1CThreadRefTaker@@UAE@XZ.c)
 */

CSTARequiringThreadRefTaker *__thiscall CSTARequiringThreadRefTaker::`scalar deleting destructor'(
        CSTARequiringThreadRefTaker *this,
        char a2)
{
  CThreadRefTaker::~CThreadRefTaker(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
