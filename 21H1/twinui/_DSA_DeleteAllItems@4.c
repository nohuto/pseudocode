/*
 * XREFs of _DSA_DeleteAllItems@4 @ 0x103D7E10
 * Callers:
 *     ?ClearAdapterInfo@@YGXPAV?$CDSA@U_AdapterInfo@@@@_N@Z @ 0x103D406E (-ClearAdapterInfo@@YGXPAV-$CDSA@U_AdapterInfo@@@@_N@Z.c)
 * Callees:
 *     ?CCv6s_HeapFree@@YGJPAX0@Z @ 0x100AB2CC (-CCv6s_HeapFree@@YGJPAX0@Z.c)
 */

BOOL __stdcall DSA_DeleteAllItems(HDSA hdsa)
{
  HANDLE ProcessHeap; // eax
  BOOL result; // eax

  if ( *((_DWORD *)hdsa + 1) )
  {
    ProcessHeap = GetProcessHeap();
    if ( (CCv6s_HeapFree(ProcessHeap, *((void **)hdsa + 1)) & 0x80000000) != 0 )
      return 0;
  }
  *((_DWORD *)hdsa + 1) = 0;
  *((_DWORD *)hdsa + 2) = 0;
  result = 1;
  *(_DWORD *)hdsa = 0;
  return result;
}
