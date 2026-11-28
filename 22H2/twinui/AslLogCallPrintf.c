/*
 * XREFs of AslLogCallPrintf @ 0x18042A928
 * Callers:
 *     AslRegistryGetStringExpand @ 0x18006FE70 (AslRegistryGetStringExpand.c)
 *     AslEnvExpandStrings2 @ 0x18006FFC0 (AslEnvExpandStrings2.c)
 *     AslEnvExpandStrings @ 0x1800700E4 (AslEnvExpandStrings.c)
 *     AslpEnvResolveVars @ 0x180070434 (AslpEnvResolveVars.c)
 *     AslEnvGetProcessWowInfo @ 0x180070734 (AslEnvGetProcessWowInfo.c)
 *     AslEnvBuildBasic @ 0x1800707FC (AslEnvBuildBasic.c)
 *     AslRegistryGetString @ 0x180071090 (AslRegistryGetString.c)
 *     AslStringDuplicate @ 0x1800711DC (AslStringDuplicate.c)
 *     AslRegistryOpenKey @ 0x1800713B4 (AslRegistryOpenKey.c)
 *     AslRegistryOpenSubKey @ 0x180071444 (AslRegistryOpenSubKey.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800E5AB0 (_guard_dispatch_icall_nop.c)
 */

__int64 (__fastcall *AslLogCallPrintf(__int64 a1, _DWORD a2, _DWORD a3, _DWORD a4, ...))(_QWORD)
{
  __int64 (__fastcall *result)(_QWORD); // rax

  result = g_AslLogPfnVPrintf;
  if ( g_AslLogPfnVPrintf )
    return (__int64 (__fastcall *)(_QWORD))g_AslLogPfnVPrintf(a1);
  return result;
}
