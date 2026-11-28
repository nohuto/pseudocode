/*
 * XREFs of AslLogCallPrintf @ 0x18042C4C8
 * Callers:
 *     AslRegistryGetStringExpand @ 0x180070240 (AslRegistryGetStringExpand.c)
 *     AslEnvExpandStrings2 @ 0x180070390 (AslEnvExpandStrings2.c)
 *     AslEnvExpandStrings @ 0x1800704B4 (AslEnvExpandStrings.c)
 *     AslpEnvResolveVars @ 0x180070804 (AslpEnvResolveVars.c)
 *     AslEnvGetProcessWowInfo @ 0x180070B04 (AslEnvGetProcessWowInfo.c)
 *     AslEnvBuildBasic @ 0x180070BCC (AslEnvBuildBasic.c)
 *     AslRegistryGetString @ 0x180071460 (AslRegistryGetString.c)
 *     AslStringDuplicate @ 0x1800715AC (AslStringDuplicate.c)
 *     AslRegistryOpenKey @ 0x180071784 (AslRegistryOpenKey.c)
 *     AslRegistryOpenSubKey @ 0x180071814 (AslRegistryOpenSubKey.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800E7C20 (_guard_dispatch_icall_nop.c)
 */

__int64 (__fastcall *AslLogCallPrintf(__int64 a1, _DWORD a2, _DWORD a3, _DWORD a4, ...))(_QWORD)
{
  __int64 (__fastcall *result)(_QWORD); // rax

  result = g_AslLogPfnVPrintf;
  if ( g_AslLogPfnVPrintf )
    return (__int64 (__fastcall *)(_QWORD))g_AslLogPfnVPrintf(a1);
  return result;
}
