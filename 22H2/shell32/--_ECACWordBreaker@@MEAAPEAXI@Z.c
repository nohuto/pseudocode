/*
 * XREFs of ??_ECACWordBreaker@@MEAAPEAXI@Z @ 0x1803CE840
 * Callers:
 *     ?Release@CACWordBreaker@@UEAAKXZ @ 0x1804BC710 (-Release@CACWordBreaker@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x18011460C (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CACWordBreaker@@MEAA@XZ @ 0x1804BC1D0 (--1CACWordBreaker@@MEAA@XZ.c)
 */

CACWordBreaker *__fastcall CACWordBreaker::`vector deleting destructor'(CACWordBreaker *this, char a2)
{
  CACWordBreaker::~CACWordBreaker(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x28);
  return this;
}
