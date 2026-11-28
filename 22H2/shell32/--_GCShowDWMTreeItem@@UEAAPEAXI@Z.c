/*
 * XREFs of ??_GCShowDWMTreeItem@@UEAAPEAXI@Z @ 0x18035B610
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x18011460C (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

CShowDWMTreeItem *__fastcall CShowDWMTreeItem::`scalar deleting destructor'(CShowDWMTreeItem *this, char a2)
{
  *(_QWORD *)this = &CRegTreeItemBase::`vftable';
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x10);
  return this;
}
