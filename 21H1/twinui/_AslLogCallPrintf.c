/*
 * XREFs of _AslLogCallPrintf @ 0x103F4494
 * Callers:
 *     _AslRegistryGetStringExpand@16 @ 0x100F1F60 (_AslRegistryGetStringExpand@16.c)
 *     _AslEnvExpandStrings2@28 @ 0x100F204A (_AslEnvExpandStrings2@28.c)
 *     _AslEnvExpandStrings@24 @ 0x100F2103 (_AslEnvExpandStrings@24.c)
 *     _AslpEnvResolveVars@28 @ 0x100F23FD (_AslpEnvResolveVars@28.c)
 *     _AslEnvGetProcessWowInfo@20 @ 0x100F2638 (_AslEnvGetProcessWowInfo@20.c)
 *     _AslEnvBuildBasic@8 @ 0x100F26C5 (_AslEnvBuildBasic@8.c)
 *     _AslRegistryGetString@12 @ 0x100F3103 (_AslRegistryGetString@12.c)
 *     _AslStringDuplicate@8 @ 0x100F31ED (_AslStringDuplicate@8.c)
 *     _AslRegistryOpenKey@12 @ 0x100F3389 (_AslRegistryOpenKey@12.c)
 *     _AslRegistryOpenSubKey@16 @ 0x100F33E3 (_AslRegistryOpenSubKey@16.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int AslLogCallPrintf(int a1, int a2, int a3, const char *a4, ...)
{
  int result; // eax
  va_list va; // [esp+1Ch] [ebp+18h] BYREF

  va_start(va, a4);
  if ( g_AslLogPfnVPrintf )
    return ((int (__thiscall *)(wil::TraceLoggingProvider *, int, int, int, const char *, char *))g_AslLogPfnVPrintf)(
             g_AslLogPfnVPrintf,
             a1,
             a2,
             a3,
             a4,
             va);
  return result;
}
