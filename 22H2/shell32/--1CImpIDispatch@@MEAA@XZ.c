/*
 * XREFs of ??1CImpIDispatch@@MEAA@XZ @ 0x18052FE6C
 * Callers:
 *     _CFolderItemVerbs::CFolderItemVerbs_::_1_::dtor$0 @ 0x18054AB27 (_CFolderItemVerbs--CFolderItemVerbs_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall CImpIDispatch::~CImpIDispatch(CImpIDispatch *this)
{
  *(_QWORD *)this = &CImpIDispatch::`vftable';
  SafeRelease<IShellView>((__int64 *)this + 4);
}
