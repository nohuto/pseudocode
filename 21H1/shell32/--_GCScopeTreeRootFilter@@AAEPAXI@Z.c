/*
 * XREFs of ??_GCScopeTreeRootFilter@@AAEPAXI@Z @ 0x69A54D40
 * Callers:
 *     ?Release@CScopeTreeRootFilter@@UAGKXZ @ 0x69A560F0 (-Release@CScopeTreeRootFilter@@UAGKXZ.c)
 * Callees:
 *     ??$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z @ 0x698A7F5F (--$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

CScopeTreeRootFilter *__thiscall CScopeTreeRootFilter::`scalar deleting destructor'(
        CScopeTreeRootFilter *this,
        unsigned int a2)
{
  *(_DWORD *)this = &CScopeTreeRootFilter::`vftable';
  SafeRelease<IBrowserProgressSessionProvider>((int *)this + 4);
  operator delete(this);
  return this;
}
