/*
 * XREFs of ?_DeleteAppInfo@COpenWithArray@@CGHPAVCAppInfo@@PAX@Z @ 0x69BA5520
 * Callers:
 *     <none>
 * Callees:
 *     ??_GCAppInfo@@QAEPAXI@Z @ 0x69BA3E84 (--_GCAppInfo@@QAEPAXI@Z.c)
 */

int __stdcall COpenWithArray::_DeleteAppInfo(LPVOID *p, void *pData)
{
  if ( p )
    CAppInfo::`scalar deleting destructor'(p, (unsigned int)p);
  return 1;
}
