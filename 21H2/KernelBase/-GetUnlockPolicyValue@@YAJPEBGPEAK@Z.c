/*
 * XREFs of ?GetUnlockPolicyValue@@YAJPEBGPEAK@Z @ 0x180116E88
 * Callers:
 *     IsDeveloperModePolicyApplied @ 0x180116F80 (IsDeveloperModePolicyApplied.c)
 *     IsSideloadingPolicyApplied @ 0x180116FC0 (IsSideloadingPolicyApplied.c)
 * Callees:
 *     GetPersistedRegistryValueW @ 0x18006B510 (GetPersistedRegistryValueW.c)
 */

__int64 __fastcall GetUnlockPolicyValue(const unsigned __int16 *a1, unsigned int *a2)
{
  __int64 result; // rax

  *a2 = 0xFFFF;
  result = GetPersistedRegistryValueW(
             L"AppxPolicies",
             L"SOFTWARE\\Policies\\Microsoft\\Windows\\Appx",
             a1,
             0x10u,
             0LL,
             a2,
             4u,
             0LL);
  if ( (_DWORD)result == 2 )
    result = 0LL;
  if ( (int)result > 0 )
    return (unsigned __int16)result | 0x80070000;
  return result;
}
