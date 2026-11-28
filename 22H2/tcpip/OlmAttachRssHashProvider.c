/*
 * XREFs of OlmAttachRssHashProvider @ 0x1C00F9B00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall OlmAttachRssHashProvider(void *a1)
{
  NTSTATUS result; // eax
  PVOID ProviderBindingContext; // [rsp+58h] [rbp+20h] BYREF

  ProviderBindingContext = 0LL;
  if ( TcpRssHash )
    return -1073741823;
  result = NmrClientAttachProvider(a1, 0LL, 0LL, &ProviderBindingContext, (const void **)&TcpRssHash);
  if ( result >= 0 )
  {
    ExReInitializeRundownProtectionCacheAware(OlmRssHashRundown);
    return 0;
  }
  return result;
}
