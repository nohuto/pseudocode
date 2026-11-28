/*
 * XREFs of ??_ECWordWheel@@MEAAPEAXI@Z @ 0x180531640
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180060F50 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CWordWheel@@MEAA@XZ @ 0x1800D6884 (--1CWordWheel@@MEAA@XZ.c)
 */

CWordWheel *__fastcall CWordWheel::`vector deleting destructor'(CWordWheel *this, char a2)
{
  CWordWheel::~CWordWheel(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
