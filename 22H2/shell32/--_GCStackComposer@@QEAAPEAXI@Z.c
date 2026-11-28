/*
 * XREFs of ??_GCStackComposer@@QEAAPEAXI@Z @ 0x18052D898
 * Callers:
 *     ?Release@CStackComposer@@UEAAKXZ @ 0x18052DE40 (-Release@CStackComposer@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180060F50 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

HGDIOBJ *__fastcall CStackComposer::`scalar deleting destructor'(HGDIOBJ *this)
{
  HGDIOBJ *v2; // rsi
  unsigned int i; // edi

  *this = &CStackComposer::`vftable';
  v2 = this + 1;
  for ( i = 0; i < 3; ++i )
  {
    DeleteObject(*v2);
    v2 += 3;
  }
  DeleteObject(this[14]);
  CZeroInitNew::operator delete(this);
  return this;
}
