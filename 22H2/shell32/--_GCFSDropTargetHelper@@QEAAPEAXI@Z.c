/*
 * XREFs of ??_GCFSDropTargetHelper@@QEAAPEAXI@Z @ 0x18045520C
 * Callers:
 *     ?Drop@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x180455700 (-Drop@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 *     ?s_DoDropThreadProc@CFSDropTargetHelper@@CAKPEAX@Z @ 0x180458B90 (-s_DoDropThreadProc@CFSDropTargetHelper@@CAKPEAX@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x18011460C (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CFSDropTargetHelper@@QEAA@XZ @ 0x18045513C (--1CFSDropTargetHelper@@QEAA@XZ.c)
 */

CFSDropTargetHelper *__fastcall CFSDropTargetHelper::`scalar deleting destructor'(CFSDropTargetHelper *this)
{
  CFSDropTargetHelper::~CFSDropTargetHelper(this);
  CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x80);
  return this;
}
