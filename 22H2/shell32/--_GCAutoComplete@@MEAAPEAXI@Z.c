/*
 * XREFs of ??_GCAutoComplete@@MEAAPEAXI@Z @ 0x1800F5AE0
 * Callers:
 *     ?Release@CAutoComplete@@UEAAKXZ @ 0x1800F5820 (-Release@CAutoComplete@@UEAAKXZ.c)
 *     ??_ECAutoComplete@@OCI@EAAPEAXI@Z @ 0x180158170 (--_ECAutoComplete@@OCI@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CAutoComplete@@MEAA@XZ @ 0x1800F1ADC (--1CAutoComplete@@MEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x18011460C (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

CAutoComplete *__fastcall CAutoComplete::`scalar deleting destructor'(CAutoComplete *this, char a2)
{
  CAutoComplete::~CAutoComplete(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x5C0);
  return this;
}
