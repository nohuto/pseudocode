/*
 * XREFs of ??_GCToolbarMenu@@UAEPAXI@Z @ 0x69CE81A0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CMenuToolbarBase@@UAE@XZ @ 0x698D10C6 (--1CMenuToolbarBase@@UAE@XZ.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

CToolbarMenu *__thiscall CToolbarMenu::`scalar deleting destructor'(CToolbarMenu *this, char a2)
{
  CMenuToolbarBase::~CMenuToolbarBase(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
