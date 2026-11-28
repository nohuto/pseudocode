/*
 * XREFs of ?_DestroyNamespacesProc@CMergedFolder@@KGHPAX0@Z @ 0x69B66640
 * Callers:
 *     <none>
 * Callees:
 *     ??_GCMergedFldrNamespace@@QAEPAXI@Z @ 0x69B62440 (--_GCMergedFldrNamespace@@QAEPAXI@Z.c)
 */

int __stdcall CMergedFolder::_DestroyNamespacesProc(CMergedFldrNamespace *p, void *pData)
{
  if ( p )
    CMergedFldrNamespace::`scalar deleting destructor'(p, (unsigned int)p);
  return 1;
}
