/*
 * XREFs of _EasEngineUninitialize@0 @ 0x69D00A37
 * Callers:
 *     ?Evaluate@CResetEASPolicyVisibilityCondition@@UAGJPAUINamedPropertyStore@@PAH@Z @ 0x69AF85E0 (-Evaluate@CResetEASPolicyVisibilityCondition@@UAGJPAUINamedPropertyStore@@PAH@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?DbgPrintfW@@YAXKPBGZZ @ 0x69D00D42 (-DbgPrintfW@@YAXKPBGZZ.c)
 *     ?DestroyEncryptHandle@EncryptHandle@@SGXPAV1@@Z @ 0x69D00DBD (-DestroyEncryptHandle@EncryptHandle@@SGXPAV1@@Z.c)
 */

int __stdcall EasEngineUninitialize()
{
  int v0; // esi
  struct EncryptHandle *v2; // [esp+0h] [ebp-8h]

  RtlAcquireResourceExclusive(&g_lockObject, 1u);
  if ( g_dwRefCount )
  {
    if ( --g_dwRefCount )
    {
      v0 = 0;
    }
    else
    {
      v0 = 0;
      g_bInitialized = 0;
      if ( g_Uninitialize )
      {
        ((void (__thiscall *)(void (__stdcall *)()))g_Uninitialize)(g_Uninitialize);
        g_Uninitialize = 0;
      }
      RtlDeleteResource(&g_EvalLock);
      if ( dword_69D444C0 )
      {
        EncryptHandle::DestroyEncryptHandle(v2);
        dword_69D444C0 = 0;
      }
      g_pFnLog = 0;
    }
  }
  else
  {
    v0 = -2147483611;
    DbgPrintfW(
      (void *)1,
      L"(0x%08x) %ws:%u : %ws:%ws\n",
      -2147483611,
      L"onecore\\ds\\security\\eas\\policyengine\\initialize.cpp",
      116,
      L"Extra EasEngineUninitialize call",
      &pszSubIdList);
  }
  RtlReleaseResource(&g_lockObject);
  return v0;
}
