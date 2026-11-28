/*
 * XREFs of ??_GCCollapsingClient@@MEAAPEAXI@Z @ 0x18029F6B0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CCollapsingClient@@MEAA@XZ @ 0x1800773D0 (--1CCollapsingClient@@MEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x18011460C (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

CCollapsingClient *__fastcall CCollapsingClient::`scalar deleting destructor'(CCollapsingClient *this, char a2)
{
  CCollapsingClient::~CCollapsingClient(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x50);
  return this;
}
