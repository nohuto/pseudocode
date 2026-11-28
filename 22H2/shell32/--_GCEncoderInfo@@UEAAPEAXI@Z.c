/*
 * XREFs of ??_GCEncoderInfo@@UEAAPEAXI@Z @ 0x1802EFD50
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x18011460C (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

HLOCAL *__fastcall CEncoderInfo::`scalar deleting destructor'(HLOCAL *this, char a2)
{
  *this = &CEncoderInfo::`vftable';
  LocalFree(this[2]);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x18);
  return this;
}
