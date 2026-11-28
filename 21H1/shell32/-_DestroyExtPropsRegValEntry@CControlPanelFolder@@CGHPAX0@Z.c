/*
 * XREFs of ?_DestroyExtPropsRegValEntry@CControlPanelFolder@@CGHPAX0@Z @ 0x698F7990
 * Callers:
 *     ?_CacheExtPropRegValName@CControlPanelFolder@@AAEKHPBG0_N1@Z @ 0x698AAD3A (-_CacheExtPropRegValName@CControlPanelFolder@@AAEKHPBG0_N1@Z.c)
 * Callees:
 *     <none>
 */

int __stdcall CControlPanelFolder::_DestroyExtPropsRegValEntry(LPVOID *p, void *pData)
{
  if ( *p )
  {
    CoTaskMemFree(*p);
    *p = 0;
  }
  if ( p[1] )
  {
    CoTaskMemFree(p[1]);
    p[1] = 0;
  }
  return 1;
}
