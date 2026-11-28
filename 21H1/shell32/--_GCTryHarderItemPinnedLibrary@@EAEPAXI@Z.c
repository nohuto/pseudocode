/*
 * XREFs of ??_GCTryHarderItemPinnedLibrary@@EAEPAXI@Z @ 0x69A86ABE
 * Callers:
 *     ??_ECTryHarderItemPinnedLibrary@@G3AEPAXI@Z @ 0x699AA390 (--_ECTryHarderItemPinnedLibrary@@G3AEPAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z @ 0x698A7F5F (--$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??1CTryHarderItem@@MAE@XZ @ 0x69A86911 (--1CTryHarderItem@@MAE@XZ.c)
 */

CTryHarderItemPinnedLibrary *__thiscall CTryHarderItemPinnedLibrary::`scalar deleting destructor'(
        CTryHarderItemPinnedLibrary *this,
        char a2)
{
  *(_DWORD *)this = &CTryHarderItemPinnedLibrary::`vftable'{for `ITryHarderItem'};
  *((_DWORD *)this + 1) = &CTryHarderItemPinnedLibrary::`vftable'{for `CObjectWithSite'};
  SafeRelease<IBrowserProgressSessionProvider>((int *)this + 10);
  CTryHarderItem::~CTryHarderItem(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
