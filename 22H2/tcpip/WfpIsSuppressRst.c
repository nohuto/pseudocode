/*
 * XREFs of WfpIsSuppressRst @ 0x1C0022A88
 * Callers:
 *     WfpInTransportShimV6Discard @ 0x1C002277C (WfpInTransportShimV6Discard.c)
 * Callees:
 *     IpSecGetSecurityContext @ 0x1C0022AA8 (IpSecGetSecurityContext.c)
 */

bool WfpIsSuppressRst()
{
  _DWORD *SecurityContext; // rax

  SecurityContext = (_DWORD *)IpSecGetSecurityContext();
  return SecurityContext && (*SecurityContext & 0x800000) != 0;
}
