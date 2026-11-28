/*
 * XREFs of ?Reset@ShStrW@@QAEXXZ @ 0x103CEDEC
 * Callers:
 *     ??1ShStrW@@QAE@XZ @ 0x1031E2BD (--1ShStrW@@QAE@XZ.c)
 *     ?ILCompareHiddenString@@YGHPBU_ITEMIDLIST_RELATIVE@@0W4IDLHID@@@Z @ 0x1031EA10 (-ILCompareHiddenString@@YGHPBU_ITEMIDLIST_RELATIVE@@0W4IDLHID@@@Z.c)
 *     ?SetSize@ShStrW@@QAEJK@Z @ 0x103CEE18 (-SetSize@ShStrW@@QAEJK@Z.c)
 * Callees:
 *     _LocalFree@4 @ 0x10127CEF (_LocalFree@4.c)
 */

void __thiscall ShStrW::Reset(HLOCAL *this)
{
  if ( this[33] != this )
    LocalFree(this[33]);
  this[33] = this;
  *(_WORD *)this = 0;
  this[34] = (HLOCAL)65;
}
