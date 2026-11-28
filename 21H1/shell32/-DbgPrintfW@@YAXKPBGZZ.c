/*
 * XREFs of ?DbgPrintfW@@YAXKPBGZZ @ 0x69D00D42
 * Callers:
 *     _EasEngineUninitialize@0 @ 0x69D00A37 (_EasEngineUninitialize@0.c)
 *     ?EasEngineIsMDMEnforced@@YGJPAH@Z @ 0x69D00ADE (-EasEngineIsMDMEnforced@@YGJPAH@Z.c)
 *     _EasEngineIsEASInstalled@4 @ 0x69D00BA8 (_EasEngineIsEASInstalled@4.c)
 *     ?_CheckForControlledUsers@@YGJPAXPAH@Z @ 0x69D00DDD (-_CheckForControlledUsers@@YGJPAXPAH@Z.c)
 *     ?_CheckForMDMEnforcement@@YGJPAXPAH@Z @ 0x69D00EAF (-_CheckForMDMEnforcement@@YGJPAXPAH@Z.c)
 *     ?_LockStore@@YGJHPAPAX@Z @ 0x69D00F62 (-_LockStore@@YGJHPAPAX@Z.c)
 *     ?_ParsePolicies@@YGJKPAU_tagEASPolicy@@PAU_tagPasswordPolicies@@PAK2PAH@Z @ 0x69D00FEF (-_ParsePolicies@@YGJKPAU_tagEASPolicy@@PAU_tagPasswordPolicies@@PAK2PAH@Z.c)
 *     ?_ReadPolicies@@YGJPAXPAKPAPAU_tagEASPolicy@@@Z @ 0x69D01153 (-_ReadPolicies@@YGJPAXPAKPAPAU_tagEASPolicy@@@Z.c)
 *     ?_RegValueToVariant@@YGJKKPBEPAUtagPROPVARIANT@@@Z @ 0x69D01406 (-_RegValueToVariant@@YGJKKPBEPAUtagPROPVARIANT@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?StringCchVPrintfW@@YGJPAGIPBGPAD@Z @ 0x69906EBD (-StringCchVPrintfW@@YGJPAGIPBGPAD@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 */

void DbgPrintfW(void *a1, unsigned __int16 *a2, ...)
{
  size_t v2; // [esp-4h] [ebp-408h] BYREF
  char *v3; // [esp+4h] [ebp-400h]
  va_list va; // [esp+414h] [ebp+10h] BYREF

  va_start(va, a2);
  if ( g_pFnLog )
  {
    LODWORD(v2) = 1024;
    memset((char *)&v2 + 4, 0, v2);
    if ( StringCchVPrintfW(a2, (unsigned int)va, (const unsigned __int16 *)HIDWORD(v2), v3) >= 0 )
    {
      if ( g_pFnLog )
        g_pFnLog((unsigned int)a1, (unsigned __int16 *)&v2 + 2);
    }
  }
}
