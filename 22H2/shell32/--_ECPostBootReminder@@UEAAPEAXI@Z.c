/*
 * XREFs of ??_ECPostBootReminder@@UEAAPEAXI@Z @ 0x1800D6B80
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x18011460C (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

CPostBootReminder *__fastcall CPostBootReminder::`vector deleting destructor'(CPostBootReminder *this, char a2)
{
  *((_DWORD *)this + 7) = -1073741823;
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x230);
  return this;
}
