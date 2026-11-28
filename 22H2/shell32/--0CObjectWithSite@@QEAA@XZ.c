/*
 * XREFs of ??0CObjectWithSite@@QEAA@XZ @ 0x1800D98B4
 * Callers:
 *     ??0CFrameTaskManager@@QEAA@XZ @ 0x1800D9868 (--0CFrameTaskManager@@QEAA@XZ.c)
 *     CreateTryHarderItem @ 0x180532704 (CreateTryHarderItem.c)
 *     ??0CContextMenuOnContextMenuArray@@IEAA@XZ @ 0x1805336AC (--0CContextMenuOnContextMenuArray@@IEAA@XZ.c)
 *     ??0CExecuteRunAppFilter@@QEAA@PEAPEAX@Z @ 0x18058468C (--0CExecuteRunAppFilter@@QEAA@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

CObjectWithSite *__fastcall CObjectWithSite::CObjectWithSite(CObjectWithSite *this)
{
  *((_QWORD *)this + 1) = 0LL;
  *(_QWORD *)this = &CObjectWithSite::`vftable';
  return this;
}
