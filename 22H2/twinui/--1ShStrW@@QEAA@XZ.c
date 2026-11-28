/*
 * XREFs of ??1ShStrW@@QEAA@XZ @ 0x1803155FC
 * Callers:
 *     _ILCompareHiddenString_::_1_::dtor$0 @ 0x180316051 (_ILCompareHiddenString_--_1_--dtor$0.c)
 * Callees:
 *     ?Reset@ShStrW@@QEAAXXZ @ 0x1803F9F84 (-Reset@ShStrW@@QEAAXXZ.c)
 */

void __fastcall ShStrW::~ShStrW(ShStrW *this)
{
  ShStrW::Reset(this);
}
