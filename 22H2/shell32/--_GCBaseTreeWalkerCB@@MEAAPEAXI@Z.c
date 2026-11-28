/*
 * XREFs of ??_GCBaseTreeWalkerCB@@MEAAPEAXI@Z @ 0x1804A01D0
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x18011460C (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

CBaseTreeWalkerCB *__fastcall CBaseTreeWalkerCB::`scalar deleting destructor'(CBaseTreeWalkerCB *this, char a2)
{
  *(_QWORD *)this = &CBaseTreeWalkerCB::`vftable';
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x10);
  return this;
}
