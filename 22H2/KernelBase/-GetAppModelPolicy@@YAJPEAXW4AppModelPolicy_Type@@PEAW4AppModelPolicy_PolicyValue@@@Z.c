/*
 * XREFs of ?GetAppModelPolicy@@YAJPEAXW4AppModelPolicy_Type@@PEAW4AppModelPolicy_PolicyValue@@@Z @ 0x180078150
 * Callers:
 *     AppPolicyGetLifecycleManagement @ 0x180003CC0 (AppPolicyGetLifecycleManagement.c)
 *     AppPolicyGetMediaFoundationCodecLoading @ 0x180077F60 (AppPolicyGetMediaFoundationCodecLoading.c)
 *     AppPolicyGetWindowingModel @ 0x180077FC0 (AppPolicyGetWindowingModel.c)
 *     AppPolicyGetThreadInitializationType @ 0x180078020 (AppPolicyGetThreadInitializationType.c)
 *     AppPolicyGetClrCompat @ 0x180078080 (AppPolicyGetClrCompat.c)
 *     AppPolicyGetProcessTerminationMethod @ 0x1800780F0 (AppPolicyGetProcessTerminationMethod.c)
 *     AppPolicyGetCreateFileAccess @ 0x18010AB50 (AppPolicyGetCreateFileAccess.c)
 *     AppPolicyGetShowDeveloperDiagnostic @ 0x18010ABB0 (AppPolicyGetShowDeveloperDiagnostic.c)
 * Callees:
 *     ?AppModelPolicy_GetPolicy_Internal@@YAJPEAXW4AppModelPolicy_Type@@PEAW4AppModelPolicy_PolicyValue@@PEAU_PS_PKG_CLAIM@@PEA_K@Z @ 0x1800757CC (-AppModelPolicy_GetPolicy_Internal@@YAJPEAXW4AppModelPolicy_Type@@PEAW4AppModelPolicy_PolicyValu.c)
 */

__int64 __fastcall GetAppModelPolicy(void *a1, int a2, _DWORD *a3)
{
  __int64 result; // rax
  _PS_PKG_CLAIM v4; // [rsp+30h] [rbp-18h] BYREF
  unsigned __int64 v5; // [rsp+68h] [rbp+20h] BYREF

  result = (unsigned int)AppModelPolicy_GetPolicy_Internal(a1, a2, a3, &v4, &v5) | 0x10000000;
  if ( (int)result >= 0 )
    return 0LL;
  return result;
}
