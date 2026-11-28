/*
 * XREFs of ?_SetOwnerProc@CMergedFolder@@CGHPAX0@Z @ 0x69B67AF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CMergedFolder::_SetOwnerProc(int *p, void *pData)
{
  int result; // eax

  result = *p;
  if ( *p )
  {
    IUnknown_SetOwner(result, pData);
    return 1;
  }
  return result;
}
