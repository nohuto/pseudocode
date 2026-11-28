/*
 * XREFs of ??1ShStrW@@QEAA@XZ @ 0x1800F57B0
 * Callers:
 *     _SHGetParsingNameFromPropertyStore_::_1_::dtor$0 @ 0x180237E89 (_SHGetParsingNameFromPropertyStore_--_1_--dtor$0.c)
 *     _SHGetParsingNameFromPropertyStore_::_1_::dtor$1 @ 0x180237E9B (_SHGetParsingNameFromPropertyStore_--_1_--dtor$1.c)
 * Callees:
 *     ?Reset@ShStrW@@QEAAXXZ @ 0x1801B99FC (-Reset@ShStrW@@QEAAXXZ.c)
 */

void __fastcall ShStrW::~ShStrW(ShStrW *this)
{
  ShStrW::Reset(this);
}
