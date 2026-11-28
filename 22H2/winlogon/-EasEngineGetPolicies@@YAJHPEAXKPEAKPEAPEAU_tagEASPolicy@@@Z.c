/*
 * XREFs of ?EasEngineGetPolicies@@YAJHPEAXKPEAKPEAPEAU_tagEASPolicy@@@Z @ 0x14000B520
 * Callers:
 *     GetMaxDevicePasswordFailedAttempts @ 0x14000B418 (GetMaxDevicePasswordFailedAttempts.c)
 *     ?WlInactivityGetEASSettings@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@PEAK@Z @ 0x140036520 (-WlInactivityGetEASSettings@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@PEAK@Z.c)
 * Callees:
 *     ?_ReadPolicies@@YAJPEAXPEAKPEAPEAU_tagEASPolicy@@@Z @ 0x14000B6B0 (-_ReadPolicies@@YAJPEAXPEAKPEAPEAU_tagEASPolicy@@@Z.c)
 *     ?DbgPrintfW@@YAXKPEBGZZ @ 0x1400380D4 (-DbgPrintfW@@YAXKPEBGZZ.c)
 *     ?_GetBuiltInProvidersPolicies@@YAJKKPEAU_tagEASPolicy@@PEAKPEAPEAU1@@Z @ 0x140099AD0 (-_GetBuiltInProvidersPolicies@@YAJKKPEAU_tagEASPolicy@@PEAKPEAPEAU1@@Z.c)
 *     ?_myVariantClear@@YAJPEAUtagPROPVARIANT@@@Z @ 0x14009C058 (-_myVariantClear@@YAJPEAUtagPROPVARIANT@@@Z.c)
 */

__int64 __fastcall EasEngineGetPolicies(int a1, void *a2, unsigned int a3, unsigned int *a4, struct _tagEASPolicy **a5)
{
  unsigned int v6; // esi
  char *v7; // rdi
  bool v8; // zf
  unsigned int BuiltInProvidersPolicies; // ebx
  HKEY v10; // rcx
  struct tagPROPVARIANT *v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // rdx
  PHKEY phkResult; // [rsp+20h] [rbp-40h]
  const wchar_t *v16; // [rsp+28h] [rbp-38h]
  unsigned int v17; // [rsp+40h] [rbp-20h] BYREF
  HLOCAL hMem; // [rsp+48h] [rbp-18h] BYREF
  HKEY v19; // [rsp+50h] [rbp-10h] BYREF
  HKEY hKey; // [rsp+58h] [rbp-8h]

  v17 = 0;
  v6 = 0;
  hMem = 0LL;
  v7 = 0LL;
  hKey = 0LL;
  if ( !a4 || !a5 )
  {
    BuiltInProvidersPolicies = -1073741811;
    DbgPrintfW(
      1u,
      L"(0x%08x) %ws:%u : %ws:%ws\n",
      3221225485LL,
      L"onecore\\ds\\security\\eas\\policyengine\\extnlib\\readpolicies.cpp",
      323,
      L"Null Arg(s)",
      &pPassword);
    goto LABEL_17;
  }
  v8 = g_bInitialized == 0;
  *a4 = 0;
  *a5 = 0LL;
  if ( v8 )
  {
    BuiltInProvidersPolicies = -1073283051;
    DbgPrintfW(
      1u,
      L"(0x%08x) %ws:%u : %ws:%ws\n",
      3221684245LL,
      L"onecore\\ds\\security\\eas\\policyengine\\extnlib\\readpolicies.cpp",
      331,
      L"Not initialized",
      &pPassword);
    return BuiltInProvidersPolicies;
  }
  v19 = 0LL;
  hKey = 0LL;
  BuiltInProvidersPolicies = RegOpenKeyExW(
                               HKEY_LOCAL_MACHINE,
                               L"SYSTEM\\CurrentControlSet\\Control\\EAS\\Policies",
                               0,
                               0x20019u,
                               &v19);
  if ( BuiltInProvidersPolicies - 2 <= 1 )
    BuiltInProvidersPolicies = 0;
  if ( (int)BuiltInProvidersPolicies > 0 )
    BuiltInProvidersPolicies = (unsigned __int16)BuiltInProvidersPolicies | 0xC0070000;
  if ( BuiltInProvidersPolicies )
  {
    LODWORD(phkResult) = 42;
    DbgPrintfW(
      1u,
      L"(0x%08x) %ws:%u : %ws:%ws\n",
      BuiltInProvidersPolicies,
      L"onecore\\ds\\security\\eas\\policyengine\\common.cpp",
      phkResult,
      L"RegOpenKeyEx",
      &pPassword);
    v10 = v19;
  }
  else
  {
    v10 = 0LL;
    hKey = v19;
    v19 = 0LL;
  }
  if ( v10 )
    RegCloseKey(v10);
  if ( BuiltInProvidersPolicies )
  {
    v16 = L"_LockStore";
    LODWORD(phkResult) = 337;
    goto LABEL_25;
  }
  if ( !a1 && !a2 )
  {
    v16 = L"pSID is NULL";
    BuiltInProvidersPolicies = -1073741584;
    LODWORD(phkResult) = 344;
    goto LABEL_25;
  }
  BuiltInProvidersPolicies = _ReadPolicies(hKey, &v17, (struct _tagEASPolicy **)&hMem);
  if ( BuiltInProvidersPolicies )
  {
    LODWORD(phkResult) = 368;
    DbgPrintfW(
      1u,
      L"(0x%08x) %ws:%u : %ws:%ws\n",
      BuiltInProvidersPolicies,
      L"onecore\\ds\\security\\eas\\policyengine\\extnlib\\readpolicies.cpp",
      phkResult,
      L"_ReadPolicies",
      &pPassword);
    v6 = v17;
    goto LABEL_16;
  }
  v6 = v17;
  if ( v17 )
  {
    if ( !a3 )
    {
      *a5 = (struct _tagEASPolicy *)hMem;
      *a4 = v6;
      v6 = 0;
LABEL_34:
      BuiltInProvidersPolicies = 0;
      goto LABEL_17;
    }
    v7 = (char *)hMem;
    if ( ((a3 - 1) & 0xFFFFFFFC) != 0 )
      goto LABEL_34;
    if ( a3 == 2 )
      goto LABEL_34;
    BuiltInProvidersPolicies = _GetBuiltInProvidersPolicies(a3, v17, (struct _tagEASPolicy *)hMem, a4, a5);
    if ( !BuiltInProvidersPolicies )
      goto LABEL_34;
    v16 = L"_GetBuiltInProvidersPolicies";
    LODWORD(phkResult) = 398;
LABEL_25:
    DbgPrintfW(
      1u,
      L"(0x%08x) %ws:%u : %ws:%ws\n",
      BuiltInProvidersPolicies,
      L"onecore\\ds\\security\\eas\\policyengine\\extnlib\\readpolicies.cpp",
      phkResult,
      v16,
      &pPassword);
    goto LABEL_17;
  }
LABEL_16:
  v7 = (char *)hMem;
LABEL_17:
  if ( hKey )
    RegCloseKey(hKey);
  if ( v7 )
  {
    if ( v6 )
    {
      v12 = (struct tagPROPVARIANT *)(v7 + 8);
      do
      {
        _myVariantClear(v12);
        v12 = (struct tagPROPVARIANT *)(v13 + 32);
      }
      while ( v14 != 1 );
    }
    LocalFree(v7);
  }
  return BuiltInProvidersPolicies;
}
