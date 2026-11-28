/*
 * XREFs of ??_ECStandardEnum@@UEAAPEAXI@Z @ 0x18053C8D0
 * Callers:
 *     ?Release@CStandardEnum@@UEAAKXZ @ 0x18053CC20 (-Release@CStandardEnum@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180060F50 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CStandardEnum@@UEAA@XZ @ 0x18053C844 (--1CStandardEnum@@UEAA@XZ.c)
 */

CStandardEnum *__fastcall CStandardEnum::`vector deleting destructor'(CStandardEnum *this, char a2)
{
  CStandardEnum::~CStandardEnum(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
