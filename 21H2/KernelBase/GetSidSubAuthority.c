/*
 * XREFs of GetSidSubAuthority @ 0x180007390
 * Callers:
 *     VerifyParametersAndGetEffectivePackageMoniker @ 0x180006F30 (VerifyParametersAndGetEffectivePackageMoniker.c)
 *     BasepCreateLowBox @ 0x180046AD0 (BasepCreateLowBox.c)
 *     ?PackageSidToPackageCapabilitySid@PackageSid@@SAJQEAXPEAPEAX@Z @ 0x180112DA8 (-PackageSidToPackageCapabilitySid@PackageSid@@SAJQEAXPEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

PDWORD __stdcall GetSidSubAuthority(PSID pSid, DWORD nSubAuthority)
{
  RtlSetLastWin32Error(0);
  return RtlSubAuthoritySid(pSid, nSubAuthority);
}
