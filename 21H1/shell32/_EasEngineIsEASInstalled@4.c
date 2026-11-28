/*
 * XREFs of _EasEngineIsEASInstalled@4 @ 0x69D00BA8
 * Callers:
 *     ?Evaluate@CResetEASPolicyVisibilityCondition@@UAGJPAUINamedPropertyStore@@PAH@Z @ 0x69AF85E0 (-Evaluate@CResetEASPolicyVisibilityCondition@@UAGJPAUINamedPropertyStore@@PAH@Z.c)
 * Callees:
 *     ?DbgPrintfW@@YAXKPBGZZ @ 0x69D00D42 (-DbgPrintfW@@YAXKPBGZZ.c)
 *     ?_CheckForControlledUsers@@YGJPAXPAH@Z @ 0x69D00DDD (-_CheckForControlledUsers@@YGJPAXPAH@Z.c)
 *     ?_FreePolicies@@YGXKPAU_tagEASPolicy@@@Z @ 0x69D00F38 (-_FreePolicies@@YGXKPAU_tagEASPolicy@@@Z.c)
 *     ?_LockStore@@YGJHPAPAX@Z @ 0x69D00F62 (-_LockStore@@YGJHPAPAX@Z.c)
 *     ?_ParsePolicies@@YGJKPAU_tagEASPolicy@@PAU_tagPasswordPolicies@@PAK2PAH@Z @ 0x69D00FEF (-_ParsePolicies@@YGJKPAU_tagEASPolicy@@PAU_tagPasswordPolicies@@PAK2PAH@Z.c)
 *     ?_ReadPolicies@@YGJPAXPAKPAPAU_tagEASPolicy@@@Z @ 0x69D01153 (-_ReadPolicies@@YGJPAXPAKPAPAU_tagEASPolicy@@@Z.c)
 */

int __thiscall EasEngineIsEASInstalled(_DWORD *this)
{
  int v2; // esi
  int v3; // eax
  void *v5; // [esp+0h] [ebp-34h]
  void **v6; // [esp+4h] [ebp-30h]
  unsigned int v7[5]; // [esp+Ch] [ebp-28h] BYREF
  unsigned int v8; // [esp+20h] [ebp-14h] BYREF
  int v9; // [esp+24h] [ebp-10h] BYREF
  int v10; // [esp+28h] [ebp-Ch] BYREF
  int v11; // [esp+2Ch] [ebp-8h] BYREF
  HKEY hKey; // [esp+30h] [ebp-4h]

  v10 = 0;
  hKey = 0;
  v11 = 0;
  if ( !this )
  {
    v2 = -1073741811;
    DbgPrintfW(
      (void *)1,
      L"(0x%08x) %ws:%u : %ws:%ws\n",
      -1073741811,
      L"onecore\\ds\\security\\eas\\policyengine\\extnlib\\readpolicies.cpp",
      198,
      "Null Arg",
      &pszSubIdList);
    goto LABEL_29;
  }
  *this = 0;
  if ( !g_bInitialized )
  {
    v2 = -1073283051;
    DbgPrintfW(
      (void *)1,
      L"(0x%08x) %ws:%u : %ws:%ws\n",
      -1073283051,
      L"onecore\\ds\\security\\eas\\policyengine\\extnlib\\readpolicies.cpp",
      206,
      L"Not initialized",
      &pszSubIdList);
    goto LABEL_29;
  }
  v2 = _LockStore((int)v5, v6);
  if ( v2 )
  {
    DbgPrintfW(
      (void *)1,
      L"(0x%08x) %ws:%u : %ws:%ws\n",
      v2,
      L"onecore\\ds\\security\\eas\\policyengine\\extnlib\\readpolicies.cpp",
      212,
      L"_LockStore",
      &pszSubIdList);
  }
  else
  {
    v2 = _CheckForControlledUsers(v5, (int *)v6);
    if ( v2 )
    {
      DbgPrintfW(
        (void *)1,
        L"(0x%08x) %ws:%u : %ws:%ws\n",
        v2,
        L"onecore\\ds\\security\\eas\\policyengine\\extnlib\\readpolicies.cpp",
        216,
        L"_CheckForControlledUsers",
        &pszSubIdList);
      goto LABEL_27;
    }
    if ( !*this )
    {
      v3 = _ReadPolicies(&v10, (unsigned int *)v5, (struct _tagEASPolicy **)v6);
      v2 = v3;
      if ( v3 )
      {
        DbgPrintfW(
          (void *)1,
          L"(0x%08x) %ws:%u : %ws:%ws\n",
          v3,
          L"onecore\\ds\\security\\eas\\policyengine\\extnlib\\readpolicies.cpp",
          229,
          L"_ReadPolicies",
          &pszSubIdList);
        goto LABEL_27;
      }
      if ( v11 )
      {
        v2 = _ParsePolicies(
               (unsigned int)v7,
               (struct _tagEASPolicy *)&v11,
               (struct _tagPasswordPolicies *)&v9,
               &v8,
               (unsigned int *)v5,
               (int *)v6);
        if ( v2 )
        {
          DbgPrintfW(
            (void *)1,
            L"(0x%08x) %ws:%u : %ws:%ws\n",
            v2,
            L"onecore\\ds\\security\\eas\\policyengine\\extnlib\\readpolicies.cpp",
            242,
            "_ParsePolicies",
            &pszSubIdList);
          goto LABEL_27;
        }
        if ( v7[4] == 1 || v7[0] || v7[2] || v7[3] || v7[1] || v11 || v9 || v8 == 1 )
          *this = 1;
      }
    }
    v2 = 0;
  }
LABEL_27:
  if ( hKey )
    RegCloseKey(hKey);
LABEL_29:
  _FreePolicies((unsigned int)v5, (struct _tagEASPolicy *)v6);
  return v2;
}
