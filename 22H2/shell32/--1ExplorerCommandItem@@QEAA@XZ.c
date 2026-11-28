/*
 * XREFs of ??1ExplorerCommandItem@@QEAA@XZ @ 0x18037EC08
 * Callers:
 *     _CCommandModuleInner::_UpdateButton_::_1_::dtor$0 @ 0x180161FA4 (_CCommandModuleInner--_UpdateButton_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall ExplorerCommandItem::~ExplorerCommandItem(LPVOID *this)
{
  CoTaskMemFree(this[3]);
  CoTaskMemFree(this[4]);
}
