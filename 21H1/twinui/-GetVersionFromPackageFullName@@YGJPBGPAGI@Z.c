/*
 * XREFs of ?GetVersionFromPackageFullName@@YGJPBGPAGI@Z @ 0x103E8835
 * Callers:
 *     ?UpdateRegisteredApp@CLockScreenApplicationManagerBase@@UAGJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PBG11@Z @ 0x103E5C50 (-UpdateRegisteredApp@CLockScreenApplicationManagerBase@@UAGJW4LOCK_SCREEN_APPLICATION_CAPABILITI.c)
 *     ?_AddAppAtOrder@CLockScreenApplicationManagerBase@@IAEJPAUHKEY__@@PAU_SECURITY_ATTRIBUTES@@W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PBG3I_NPA_N@Z @ 0x103E6169 (-_AddAppAtOrder@CLockScreenApplicationManagerBase@@IAEJPAUHKEY__@@PAU_SECURITY_ATTRIBUTES@@W4LOC.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x100EE05B (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     ?GetVersionFromPackageFullName@@YGJPBGPA_K@Z @ 0x103E886E (-GetVersionFromPackageFullName@@YGJPBGPA_K@Z.c)
 */

int __userpurge GetVersionFromPackageFullName@<eax>(
        unsigned __int16 *a1@<edx>,
        const unsigned __int16 *a2,
        unsigned __int16 *a3,
        unsigned int a4)
{
  int result; // eax
  const unsigned __int16 *v6; // [esp+0h] [ebp-Ch]
  unsigned __int64 *v7; // [esp+4h] [ebp-8h]
  int v8; // [esp+4h] [ebp-8h]

  *a1 = 0;
  result = GetVersionFromPackageFullName(v6, v7);
  if ( result >= 0 )
    return StringCchPrintfW(a1, 0x104u, L"%I64d", v8);
  return result;
}
