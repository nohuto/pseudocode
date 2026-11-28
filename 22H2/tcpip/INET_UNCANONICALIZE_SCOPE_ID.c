/*
 * XREFs of INET_UNCANONICALIZE_SCOPE_ID @ 0x1C004C3EC
 * Callers:
 *     TlShimGetRemoteScopeIdForSend @ 0x1C004C3B0 (TlShimGetRemoteScopeIdForSend.c)
 *     IppFillPacketInfoCmsg @ 0x1C0166EBC (IppFillPacketInfoCmsg.c)
 * Callees:
 *     IN6_UNCANONICALIZE_SCOPE_ID @ 0x1C0049B84 (IN6_UNCANONICALIZE_SCOPE_ID.c)
 *     IN4_UNCANONICALIZE_SCOPE_ID @ 0x1C004C608 (IN4_UNCANONICALIZE_SCOPE_ID.c)
 */

void __fastcall INET_UNCANONICALIZE_SCOPE_ID(__int16 a1, const IN6_ADDR *a2, SCOPE_ID *a3)
{
  if ( a1 == 23 )
    IN6_UNCANONICALIZE_SCOPE_ID(a2, (__int64)a3, (__int64)a3);
  else
    IN4_UNCANONICALIZE_SCOPE_ID((const IN_ADDR *)a2, a3);
}
