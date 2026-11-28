/*
 * XREFs of WfpIsSuppressRst @ 0x1C00770E8
 * Callers:
 *     WfpInTransportShimV6Discard @ 0x1C0076DDC (WfpInTransportShimV6Discard.c)
 * Callees:
 *     IpSecGetSecurityContext @ 0x1C0077108 (IpSecGetSecurityContext.c)
 */

bool __fastcall WfpIsSuppressRst(__int64 a1)
{
  _DWORD *SecurityContext; // rax

  SecurityContext = (_DWORD *)IpSecGetSecurityContext(a1);
  return SecurityContext && (*SecurityContext & 0x800000) != 0;
}
