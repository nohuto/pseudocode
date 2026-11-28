/*
 * XREFs of ?_DestroyObjectsProc@CMergedFolder@@CGHPAX0@Z @ 0x69B66660
 * Callers:
 *     <none>
 * Callees:
 *     ??_GCMergedFldrItem@@QAEPAXI@Z @ 0x69B623E8 (--_GCMergedFldrItem@@QAEPAXI@Z.c)
 */

int __stdcall CMergedFolder::_DestroyObjectsProc(CMergedFldrItem *p, void *pData)
{
  if ( p )
    CMergedFldrItem::`scalar deleting destructor'(p, (unsigned int)p);
  return 1;
}
