/*
 * XREFs of ??_ECFTAssocInfo@@EEAAPEAXI@Z @ 0x1804C6E9C
 * Callers:
 *     ??_ECFTAssocInfo@@G7EAAPEAXI@Z @ 0x18015C080 (--_ECFTAssocInfo@@G7EAAPEAXI@Z.c)
 *     ?Release@CFTAssocInfo@@UEAAKXZ @ 0x1804C8270 (-Release@CFTAssocInfo@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x18011460C (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

CFTAssocInfo *__fastcall CFTAssocInfo::`vector deleting destructor'(CFTAssocInfo *this, char a2)
{
  *(_QWORD *)this = &CFTAssocInfo::`vftable'{for `IAssocInfo'};
  *((_QWORD *)this + 1) = &CFTAssocInfo::`vftable'{for `CRegSupportBuf'};
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x660);
  return this;
}
