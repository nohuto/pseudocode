/*
 * XREFs of ??_GWorkspaceData@@QAEPAXI@Z @ 0x69C01421
 * Callers:
 *     ?Clear@?$SimpleList@VWorkspaceData@@@@QAEXXZ @ 0x699532CF (-Clear@-$SimpleList@VWorkspaceData@@@@QAEXXZ.c)
 * Callees:
 *     ?Clear@?$SimpleList@VIconGridItemWorker@@@@QAEXXZ @ 0x69950AFD (-Clear@-$SimpleList@VIconGridItemWorker@@@@QAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

void **__thiscall WorkspaceData::`scalar deleting destructor'(void **this, unsigned int a2)
{
  *this = &WorkspaceData::`vftable';
  SimpleList<IconGridItemWorker>::Clear(this + 13);
  this[3] = &GridWorkspaceWorker::`vftable';
  operator delete(this);
  return this;
}
