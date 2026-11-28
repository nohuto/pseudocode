/*
 * XREFs of ??_GCWaitForWindow@@AAEPAXI@Z @ 0x69A72F44
 * Callers:
 *     ?Release@CWaitForWindow@@UAGKXZ @ 0x69A737C0 (-Release@CWaitForWindow@@UAGKXZ.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ?CleanUp@CWaitForWindow@@QAEXXZ @ 0x69A7308F (-CleanUp@CWaitForWindow@@QAEXXZ.c)
 */

HANDLE *__thiscall CWaitForWindow::`scalar deleting destructor'(HANDLE *this, unsigned int a2)
{
  *this = &CWaitForWindow::`vftable';
  CWaitForWindow::CleanUp((CWaitForWindow *)this);
  if ( this[4] )
    CloseHandle(this[4]);
  operator delete(this);
  return this;
}
