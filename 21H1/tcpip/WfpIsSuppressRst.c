/*
 * XREFs of WfpIsSuppressRst @ 0x1C004EF18
 * Callers:
 *     WfpInTransportShimV6Discard @ 0x1C004EC0C (WfpInTransportShimV6Discard.c)
 * Callees:
 *     IpSecGetSecurityContext @ 0x1C004EF38 (IpSecGetSecurityContext.c)
 */

bool __fastcall WfpIsSuppressRst(__int64 a1)
{
  _DWORD *SecurityContext; // rax

  SecurityContext = (_DWORD *)IpSecGetSecurityContext(a1);
  return SecurityContext && (*SecurityContext & 0x800000) != 0;
}
