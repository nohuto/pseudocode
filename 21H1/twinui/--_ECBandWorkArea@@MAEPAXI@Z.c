/*
 * XREFs of ??_ECBandWorkArea@@MAEPAXI@Z @ 0x102C2830
 * Callers:
 *     <none>
 * Callees:
 *     ??1CBandWorkArea@@MAE@XZ @ 0x102C27AC (--1CBandWorkArea@@MAE@XZ.c)
 */

CBandWorkArea *__thiscall CBandWorkArea::`vector deleting destructor'(CBandWorkArea *this, char a2)
{
  CBandWorkArea::~CBandWorkArea(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
