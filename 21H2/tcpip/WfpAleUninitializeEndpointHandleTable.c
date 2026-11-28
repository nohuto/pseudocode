/*
 * XREFs of WfpAleUninitializeEndpointHandleTable @ 0x1C0135CA0
 * Callers:
 *     WfpAleInitialize @ 0x1C012E9D8 (WfpAleInitialize.c)
 *     WfpAleUninitialize @ 0x1C012EC58 (WfpAleUninitialize.c)
 * Callees:
 *     WfpPoolFree @ 0x1C001C9D0 (WfpPoolFree.c)
 *     WfpHashtableDestroy @ 0x1C014C7A0 (WfpHashtableDestroy.c)
 */

unsigned __int64 WfpAleUninitializeEndpointHandleTable()
{
  char *v0; // rdx
  unsigned int v1; // ebx
  unsigned __int64 result; // rax

  v0 = (char *)endpointHandleTable;
  v1 = 0;
  if ( endpointHandleTable )
  {
    if ( *(_DWORD *)endpointHandleTable )
    {
      do
      {
        WfpHashtableDestroy((PRTL_DYNAMIC_HASH_TABLE)&v0[384 * v1 + 384]);
        v0 = (char *)endpointHandleTable;
        ++v1;
      }
      while ( v1 < *(_DWORD *)endpointHandleTable );
    }
    return WfpPoolFree(&endpointHandleTable);
  }
  return result;
}
