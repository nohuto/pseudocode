/*
 * XREFs of ?_EnsureInitializedDUI@?$CThreadAffineObjectWithDUIResource@$1?g_resmgrOperationStatusMgrDUI@@3VCDUIResourceManager@@A@@IAEJXZ @ 0x69B248C8
 * Callers:
 *     ?_EnsureStatusView@COperationStatusService@@AAEJXZ @ 0x69B248EE (-_EnsureStatusView@COperationStatusService@@AAEJXZ.c)
 *     ?s_CreateInstance@COperationStatusService@@SGJABU_GUID@@PAPAX@Z @ 0x69B2CEBE (-s_CreateInstance@COperationStatusService@@SGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ?InitThread@CDUIResourceManager@@QAEJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z @ 0x698AF1B9 (-InitThread@CDUIResourceManager@@QAEJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z.c)
 */

int __thiscall CThreadAffineObjectWithDUIResource<&CDUIResourceManager g_resmgrOperationStatusMgrDUI>::_EnsureInitializedDUI(
        int *this)
{
  int result; // eax

  result = *this;
  if ( *this == -2147024875 )
  {
    result = CDUIResourceManager::InitThread((int)g_resmgrOperationStatusMgrDUI, this[1], this[2] & 2);
    *this = result;
  }
  return result;
}
