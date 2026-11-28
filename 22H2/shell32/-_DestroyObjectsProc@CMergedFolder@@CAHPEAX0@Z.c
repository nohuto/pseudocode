/*
 * XREFs of ?_DestroyObjectsProc@CMergedFolder@@CAHPEAX0@Z @ 0x180385690
 * Callers:
 *     <none>
 * Callees:
 *     ??_GCMergedFldrItem@@QEAAPEAXI@Z @ 0x180380734 (--_GCMergedFldrItem@@QEAAPEAXI@Z.c)
 */

__int64 __fastcall CMergedFolder::_DestroyObjectsProc(CMergedFldrItem *p, void *pData)
{
  if ( p )
    CMergedFldrItem::`scalar deleting destructor'(p);
  return 1LL;
}
