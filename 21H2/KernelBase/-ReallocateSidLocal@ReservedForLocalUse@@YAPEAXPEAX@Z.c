/*
 * XREFs of ?ReallocateSidLocal@ReservedForLocalUse@@YAPEAXPEAX@Z @ 0x180114110
 * Callers:
 *     ?PreCreationExtension@CreateProcessExtensions@@SAJPEAXPEAUCOMMON_STRING@Common@@PEAU_SECURITY_CAPABILITIES@@PEAVErrorContext@1@PEAPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x1800073D0 (-PreCreationExtension@CreateProcessExtensions@@SAJPEAXPEAUCOMMON_STRING@Common@@PEAU_SECURITY_CA.c)
 * Callees:
 *     LocalAlloc @ 0x180031B60 (LocalAlloc.c)
 *     CopySid @ 0x180038480 (CopySid.c)
 */

HLOCAL __fastcall ReservedForLocalUse::ReallocateSidLocal(PSID pSourceSid, void *a2)
{
  ULONG v3; // esi
  HLOCAL result; // rax
  HLOCAL v5; // rbx

  RtlSetLastWin32Error(0);
  v3 = RtlLengthSid(pSourceSid);
  result = LocalAlloc(0x40u, v3);
  v5 = result;
  if ( result )
  {
    CopySid(v3, result, pSourceSid);
    return v5;
  }
  return result;
}
