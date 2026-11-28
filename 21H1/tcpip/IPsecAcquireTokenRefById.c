/*
 * XREFs of IPsecAcquireTokenRefById @ 0x1C023E094
 * Callers:
 *     IPsecCopyAndOptionalRefIPsecIdInternal @ 0x1C023E460 (IPsecCopyAndOptionalRefIPsecIdInternal.c)
 * Callees:
 *     WfpAleAcquireTokenInformation @ 0x1C013F2EC (WfpAleAcquireTokenInformation.c)
 *     WfpReportErrorIPSec @ 0x1C014C52C (WfpReportErrorIPSec.c)
 */

__int64 __fastcall IPsecAcquireTokenRefById(__int64 a1)
{
  __int64 v1; // rax
  __int64 v2; // rbx
  ULONG_PTR *v4; // [rsp+30h] [rbp+8h] BYREF
  __int64 v5; // [rsp+38h] [rbp+10h] BYREF

  v4 = 0LL;
  v5 = a1;
  v1 = WfpAleAcquireTokenInformation((unsigned __int8 *)&v5, &v4);
  v2 = v1;
  if ( v1 )
    WfpReportErrorIPSec(v1, "IPsecAcquireTokenRefById");
  return v2;
}
