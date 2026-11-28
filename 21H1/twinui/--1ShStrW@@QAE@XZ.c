/*
 * XREFs of ??1ShStrW@@QAE@XZ @ 0x1031E2BD
 * Callers:
 *     ?ILCompareHiddenString@@YGHPBU_ITEMIDLIST_RELATIVE@@0W4IDLHID@@@Z @ 0x1031EA10 (-ILCompareHiddenString@@YGHPBU_ITEMIDLIST_RELATIVE@@0W4IDLHID@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ?Reset@ShStrW@@QAEXXZ @ 0x103CEDEC (-Reset@ShStrW@@QAEXXZ.c)
 */

void __thiscall ShStrW::~ShStrW(ShStrW *this)
{
  ShStrW::Reset(this);
}
