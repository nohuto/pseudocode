/*
 * XREFs of IdpShouldSkipClassifyV4 @ 0x1C0256C20
 * Callers:
 *     IdpCalloutClassifyV4 @ 0x1C02556A0 (IdpCalloutClassifyV4.c)
 * Callees:
 *     IpSecGetSecurityContext @ 0x1C0077108 (IpSecGetSecurityContext.c)
 *     IPSecIsInboundContextTunnel @ 0x1C024A328 (IPSecIsInboundContextTunnel.c)
 *     IPSecIsPacketContextInbound @ 0x1C024A3C8 (IPSecIsPacketContextInbound.c)
 *     IPSecIsPacketContextOutbound @ 0x1C024A3D8 (IPSecIsPacketContextOutbound.c)
 */

_BOOL8 __fastcall IdpShouldSkipClassifyV4(_DWORD *a1, __int64 a2)
{
  _DWORD *SecurityContext; // rax
  _DWORD *v4; // rdx
  _DWORD *v5; // rcx
  _DWORD *v6; // rcx

  SecurityContext = (_DWORD *)IpSecGetSecurityContext(a2);
  return a1 && (*a1 & 0x300000) != 0
      || SecurityContext
      && ((unsigned int)IPSecIsPacketContextOutbound(SecurityContext) && (unsigned int)IPSecIsInboundContextTunnel(v5)
       || (unsigned int)IPSecIsPacketContextInbound(v4) && (unsigned int)IPSecIsInboundContextTunnel(v6));
}
