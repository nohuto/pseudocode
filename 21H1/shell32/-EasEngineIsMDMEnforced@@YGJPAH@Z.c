/*
 * XREFs of ?EasEngineIsMDMEnforced@@YGJPAH@Z @ 0x69D00ADE
 * Callers:
 *     ?Evaluate@CResetEASPolicyVisibilityCondition@@UAGJPAUINamedPropertyStore@@PAH@Z @ 0x69AF85E0 (-Evaluate@CResetEASPolicyVisibilityCondition@@UAGJPAUINamedPropertyStore@@PAH@Z.c)
 * Callees:
 *     ?DbgPrintfW@@YAXKPBGZZ @ 0x69D00D42 (-DbgPrintfW@@YAXKPBGZZ.c)
 *     ?_CheckForMDMEnforcement@@YGJPAXPAH@Z @ 0x69D00EAF (-_CheckForMDMEnforcement@@YGJPAXPAH@Z.c)
 *     ?_LockStore@@YGJHPAPAX@Z @ 0x69D00F62 (-_LockStore@@YGJHPAPAX@Z.c)
 */

int __thiscall EasEngineIsMDMEnforced(_DWORD *this)
{
  int v1; // esi
  int v3; // [esp+0h] [ebp-Ch]
  void *v4; // [esp+0h] [ebp-Ch]
  void **v5; // [esp+4h] [ebp-8h]
  int *v6; // [esp+4h] [ebp-8h]

  if ( this )
  {
    *this = 0;
    if ( g_bInitialized )
    {
      v1 = _LockStore(v3, v5);
      if ( v1 )
      {
        DbgPrintfW(
          (void *)1,
          L"(0x%08x) %ws:%u : %ws:%ws\n",
          v1,
          L"onecore\\ds\\security\\eas\\policyengine\\extnlib\\readpolicies.cpp",
          292,
          L"_LockStore",
          &pszSubIdList);
      }
      else
      {
        v1 = _CheckForMDMEnforcement(v4, v6);
        if ( v1 )
          DbgPrintfW(
            (void *)1,
            L"(0x%08x) %ws:%u : %ws:%ws\n",
            v1,
            L"onecore\\ds\\security\\eas\\policyengine\\extnlib\\readpolicies.cpp",
            295,
            "_CheckForMDMEnforcement",
            &pszSubIdList);
      }
    }
    else
    {
      v1 = -1073283051;
      DbgPrintfW(
        (void *)1,
        L"(0x%08x) %ws:%u : %ws:%ws\n",
        -1073283051,
        L"onecore\\ds\\security\\eas\\policyengine\\extnlib\\readpolicies.cpp",
        286,
        L"Not initialized",
        &pszSubIdList);
    }
  }
  else
  {
    v1 = -1073741811;
    DbgPrintfW(
      (void *)1,
      L"(0x%08x) %ws:%u : %ws:%ws\n",
      -1073741811,
      L"onecore\\ds\\security\\eas\\policyengine\\extnlib\\readpolicies.cpp",
      278,
      "Null Arg",
      &pszSubIdList);
  }
  return v1;
}
