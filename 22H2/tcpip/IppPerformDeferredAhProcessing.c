/*
 * XREFs of IppPerformDeferredAhProcessing @ 0x1C0178F80
 * Callers:
 *     IppAhProcessPacket @ 0x1C0178B48 (IppAhProcessPacket.c)
 *     Ipv6pAuthenticateOptions @ 0x1C019A110 (Ipv6pAuthenticateOptions.c)
 *     Ipv6pAuthenticateRoutingHeader @ 0x1C019A230 (Ipv6pAuthenticateRoutingHeader.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00A6EB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall IppPerformDeferredAhProcessing(
        __int64 a1,
        __int64 a2,
        void *a3,
        char a4,
        unsigned __int8 a5,
        char a6)
{
  void *v6; // rdi
  unsigned int v8; // esi

  v6 = a3;
  LOBYTE(a3) = a6;
  v8 = (*(__int64 (__fastcall **)(__int64, void *, void *))(a1 + 72LL * a5 + 528))(a2, v6, a3);
  if ( a4 )
    ExFreePoolWithTag(v6, 0);
  return v8;
}
