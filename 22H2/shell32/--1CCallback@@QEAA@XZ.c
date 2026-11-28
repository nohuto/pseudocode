/*
 * XREFs of ??1CCallback@@QEAA@XZ @ 0x180204A24
 * Callers:
 *     _CDefView::CDefView_::_1_::dtor$3 @ 0x18015F7D0 (_CDefView--CDefView_--_1_--dtor$3.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x180031F34 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ??$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z @ 0x180032438 (--$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z.c)
 */

void __fastcall CCallback::~CCallback(CCallback *this)
{
  SafeRelease<IUpdatableItemSet>((__int64 *)this);
  SafeRelease<IShellView>((__int64 *)this + 1);
}
