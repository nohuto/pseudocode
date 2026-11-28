/*
 * XREFs of ??_GCRunningTime@@UEAAPEAXI@Z @ 0x18029F7D0
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x18011460C (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

CRunningTime *__fastcall CRunningTime::`scalar deleting destructor'(CRunningTime *this, char a2)
{
  *(_QWORD *)this = &CRunningTime::`vftable';
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x28);
  return this;
}
