/*
 * XREFs of ??_ECImpressionData@@UAEPAXI@Z @ 0x10210B50
 * Callers:
 *     <none>
 * Callees:
 *     ??1CImpressionData@@UAE@XZ @ 0x10210A60 (--1CImpressionData@@UAE@XZ.c)
 */

CImpressionData *__thiscall CImpressionData::`vector deleting destructor'(CImpressionData *this, char a2)
{
  CImpressionData::~CImpressionData(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
