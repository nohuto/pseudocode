/*
 * XREFs of ??_GCTryHarderItemInternet@@EAEPAXI@Z @ 0x69A86A54
 * Callers:
 *     ??_ECTryHarderItemInternet@@G3AEPAXI@Z @ 0x699AA380 (--_ECTryHarderItemInternet@@G3AEPAXI@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??1CTryHarderItem@@MAE@XZ @ 0x69A86911 (--1CTryHarderItem@@MAE@XZ.c)
 */

CTryHarderItemInternet *__thiscall CTryHarderItemInternet::`scalar deleting destructor'(
        CTryHarderItemInternet *this,
        char a2)
{
  void *v4; // [esp-4h] [ebp-18h]

  v4 = (void *)*((_DWORD *)this + 10);
  *(_DWORD *)this = &CTryHarderItemInternet::`vftable'{for `ITryHarderItem'};
  *((_DWORD *)this + 1) = &CTryHarderItemInternet::`vftable'{for `CObjectWithSite'};
  LocalFree(v4);
  CTryHarderItem::~CTryHarderItem(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
