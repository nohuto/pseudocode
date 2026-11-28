/*
 * XREFs of ??_GCThumbnailAdornerFactory@@EAEPAXI@Z @ 0x69C1FA50
 * Callers:
 *     ?Release@CThumbnailAdornerFactory@@UAGKXZ @ 0x698C5BE0 (-Release@CThumbnailAdornerFactory@@UAGKXZ.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??_M@YGXPAXIIP6EX0@Z@Z @ 0x6997C08F (--_M@YGXPAXIIP6EX0@Z@Z.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

CThumbnailAdornerFactory *__thiscall CThumbnailAdornerFactory::`scalar deleting destructor'(
        CThumbnailAdornerFactory *this,
        char a2)
{
  *(_DWORD *)this = &CThumbnailAdornerFactory::`vftable';
  `eh vector destructor iterator'(
    (char *)this + 4,
    4u,
    4u,
    (void (__thiscall *)(void *))ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
