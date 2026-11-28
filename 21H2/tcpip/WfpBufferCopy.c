/*
 * XREFs of WfpBufferCopy @ 0x1C014C3CC
 * Callers:
 *     WfpAleCopySecurityRealmIdFromEndpoint @ 0x1C0124B8C (WfpAleCopySecurityRealmIdFromEndpoint.c)
 *     WfpAleDuplicateAleIpsecContext @ 0x1C012EFE4 (WfpAleDuplicateAleIpsecContext.c)
 *     IPSecAddOutboundSa @ 0x1C023C96C (IPSecAddOutboundSa.c)
 *     IPSecCreateLarvalInboundSa @ 0x1C023D228 (IPSecCreateLarvalInboundSa.c)
 *     IPsecCopyAndOptionalRefIPsecIdInternal @ 0x1C023F480 (IPsecCopyAndOptionalRefIPsecIdInternal.c)
 *     IPsecUpdateFwdStateTokenInfo @ 0x1C024BAC0 (IPsecUpdateFwdStateTokenInfo.c)
 *     IPSecCopyKeyModuleBlob @ 0x1C024C9D0 (IPSecCopyKeyModuleBlob.c)
 * Callees:
 *     WfpPoolAllocNonPaged @ 0x1C001C2E8 (WfpPoolAllocNonPaged.c)
 *     WfpReportError @ 0x1C0065394 (WfpReportError.c)
 *     memmove @ 0x1C00AA780 (memmove.c)
 */

__int64 __fastcall WfpBufferCopy(void *Src, SIZE_T NumberOfBytes, ULONG Tag, void **a4)
{
  __int64 v4; // rbx
  __int64 v8; // rax

  v4 = 0LL;
  *a4 = 0LL;
  if ( NumberOfBytes )
  {
    v8 = WfpPoolAllocNonPaged(NumberOfBytes, Tag, a4);
    v4 = v8;
    if ( v8 )
      WfpReportError(v8, (int)"WfpBufferCopy");
    else
      memmove(*a4, Src, NumberOfBytes);
  }
  return v4;
}
