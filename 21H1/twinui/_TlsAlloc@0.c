/*
 * XREFs of _TlsAlloc@0 @ 0x10126BE2
 * Callers:
 *     ?InitThread@CDUIResourceManager@@QAEJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z @ 0x103CD064 (-InitThread@CDUIResourceManager@@QAEJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
DWORD __stdcall TlsAlloc()
{
  return __imp__TlsAlloc@0();
}
