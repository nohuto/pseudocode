/*
 * XREFs of ??_GCTryHarderFactory@@AAEPAXI@Z @ 0x69A8698A
 * Callers:
 *     ?Release@CTryHarderFactory@@UAGKXZ @ 0x69A8BBD0 (-Release@CTryHarderFactory@@UAGKXZ.c)
 * Callees:
 *     ??$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z @ 0x698A7F5F (--$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

CTryHarderFactory *__thiscall CTryHarderFactory::`scalar deleting destructor'(CTryHarderFactory *this, unsigned int a2)
{
  *(_DWORD *)this = &CTryHarderFactory::`vftable';
  SafeRelease<IBrowserProgressSessionProvider>((int *)this + 2);
  CoTaskMemFree(*((LPVOID *)this + 3));
  operator delete(this);
  return this;
}
