/*
 * XREFs of ??1CGetFileOrIconInfo@@QEAA@XZ @ 0x18024CB54
 * Callers:
 *     __GetFileInfoSections_::_1_::dtor$0 @ 0x180162437 (__GetFileInfoSections_--_1_--dtor$0.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x180031F34 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 */

void __fastcall CGetFileOrIconInfo::~CGetFileOrIconInfo(CGetFileOrIconInfo *this)
{
  SafeRelease<IUpdatableItemSet>((__int64 *)this);
}
