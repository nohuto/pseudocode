/*
 * XREFs of IppSwitchToUserConfiguredPrefixPolicies @ 0x1C017C200
 * Callers:
 *     IppSetAllPrefixPolicyParametersHelper @ 0x1C017BED8 (IppSetAllPrefixPolicyParametersHelper.c)
 * Callees:
 *     memmove @ 0x1C00A6EC0 (memmove.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C00F9874 (McTemplateK0z_EtwWriteTransfer.c)
 */

__int64 IppSwitchToUserConfiguredPrefixPolicies()
{
  __int64 v0; // r8
  __int64 result; // rax
  int v2; // ebx

  dword_1C0202FB0 = 0;
  Src = 0LL;
  Src = ExAllocatePoolWithTag((POOL_TYPE)512, 28LL * (unsigned int)DefaultPrefixPoliciesCount, 0x70707049u);
  if ( Src )
  {
    v2 = DefaultPrefixPoliciesCount;
    memmove(Src, DefaultPrefixPolicies, 28LL * (unsigned int)DefaultPrefixPoliciesCount);
    result = 0LL;
    dword_1C0202FB0 = v2;
  }
  else
  {
    if ( dword_1C01FED64 == 1 && (byte_1C0206DA3 & 8) != 0 )
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v0,
        L"prefix policy (IPNG)");
    dword_1C0202FB0 = DefaultPrefixPoliciesCount;
    Src = DefaultPrefixPolicies;
    return 3221225626LL;
  }
  return result;
}
